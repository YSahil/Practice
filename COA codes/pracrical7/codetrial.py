from collections import OrderedDict
import math

class CacheSimulator:
    def __init__(self, name: str, cache_size: int, block_size: int, associativity: int, addr_bits: int = 16):
        self.name = name
        self.cache_size = cache_size
        self.block_size = block_size
        self.num_blocks = cache_size // block_size
        self.associativity = associativity
        self.num_sets = self.num_blocks // associativity
        self.addr_bits = addr_bits

        self.offset_bits = int(math.log2(self.block_size))
        self.index_bits = int(math.log2(self.num_sets))
        self.tag_bits = self.addr_bits - (self.offset_bits + self.index_bits)

        # OrderedDict per set tracks LRU order: oldest item at front, MRU at back
        self.sets = [OrderedDict() for _ in range(self.num_sets)]
        self.hits = 0
        self.misses = 0

    def decode(self, address: int):
        offset = address & ((1 << self.offset_bits) - 1)
        block_addr = address >> self.offset_bits
        set_idx = block_addr & ((1 << self.index_bits) - 1) if self.index_bits > 0 else 0
        tag = block_addr >> self.index_bits
        return block_addr, tag, set_idx, offset

    def access(self, address: int) -> str:
        _, tag, set_idx, _ = self.decode(address)
        cache_set = self.sets[set_idx]

        if tag in cache_set:
            self.hits += 1
            cache_set.move_to_end(tag)  # Promote accessed block to MRU
            return "HIT"

        self.misses += 1
        if len(cache_set) >= self.associativity:
            cache_set.popitem(last=False)  # Evict LRU block
        cache_set[tag] = True
        return "MISS"

    def summary(self):
        total = self.hits + self.misses
        hit_ratio = (self.hits / total) * 100.0
        miss_ratio = (self.misses / total) * 100.0
        return {
            "name": self.name,
            "tag_bits": self.tag_bits,
            "index_bits": self.index_bits,
            "offset_bits": self.offset_bits,
            "hits": self.hits,
            "misses": self.misses,
            "hit_ratio": hit_ratio,
            "miss_ratio": miss_ratio,
        }


def run_simulation():
    # Parameters: 64-Byte Cache, 16-Byte Blocks (4 Blocks total), 16-bit Addresses
    cache_size = 64
    block_size = 16
    trace = [
        0x0000, 0x0004, 0x0040, 0x0008,
        0x0044, 0x0080, 0x000C, 0x0010,
        0x0014, 0x0020, 0x0000, 0x0018,
    ]

    simulators = [
        CacheSimulator("Direct-Mapped (1-Way)", cache_size, block_size, associativity=1),
        CacheSimulator("2-Way Set-Associative", cache_size, block_size, associativity=2),
        CacheSimulator("Fully-Associative (4-Way)", cache_size, block_size, associativity=4),
    ]

    print(f"{'Step':<5} {'Hex Addr':<10} {'Blk#':<6} {'Direct-Mapped':<16} {'2-Way Set-Assoc':<18} {'Fully-Assoc':<14}")
    print("-" * 73)

    for step, addr in enumerate(trace, start=1):
        blk_addr = addr >> 4
        outcomes = [sim.access(addr) for sim in simulators]
        print(f"{step:<5} 0x{addr:04X}     {blk_addr:<6} {outcomes[0]:<16} {outcomes[1]:<18} {outcomes[2]:<14}")

    print("\n=== PERFORMANCE SUMMARY ===")
    for sim in simulators:
        s = sim.summary()
        print(
            f"{s['name']:<26} | Tag: {s['tag_bits']:2d}b, Idx: {s['index_bits']}b, Off: {s['offset_bits']}b | "
            f"Hits: {s['hits']:2d}, Misses: {s['misses']:2d} | "
            f"Hit Ratio: {s['hit_ratio']:5.2f}%, Miss Ratio: {s['miss_ratio']:5.2f}%"
        )


if __name__ == "__main__":
    run_simulation()
