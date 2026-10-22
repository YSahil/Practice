def simulate_structural_hazard(separate_memories):
    instructions = [
        ("LW", True),
        ("ADD", False),
        ("SUB", False),
        ("AND", False),
    ]

    stages = ["IF", "ID", "EX", "MEM", "WB"]
    schedule = []
    fetch_cycle = 1
    memory_busy = set()
    stalls = 0

    for name, is_load in instructions:
        while True:
            start = fetch_cycle
            # The instruction reaches MEM at start + 3.
            mem_cycle = start + 3

            if (not separate_memories
                    and mem_cycle in memory_busy):
                fetch_cycle += 1
                stalls += 1
                continue

            break

        row = [""] * (start + 4)

        for j, stage in enumerate(stages):
            row[start - 1 + j] = stage

        schedule.append((name, row))

        if is_load:
            memory_busy.add(mem_cycle)

        fetch_cycle = start + 1

    total_cycles = max(len(row) for _, row in schedule)

    print("Separate memories:", separate_memories)
    print("Stalls:", stalls)
    print("Total cycles:", total_cycles)

    print(f"{'Instruction':<14}", end="")
    for c in range(1, total_cycles + 1):
        print(f"C{c:<5}", end="")
    print()

    for name, row in schedule:
        print(f"{name:<14}", end="")
        for c in range(total_cycles):
            stage = row[c] if c < len(row) else ""
            print(f"{stage:<6}", end="")
        print()
simulate_structural_hazard(False)
print()
simulate_structural_hazard(True)
