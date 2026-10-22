# Structural hazard: shared EX unit (stalling) vs duplicated EX units
prog = [("ADD R1,R2,R3", 1), ("MUL R4,R5,R6", 3), ("SUB R7,R8,R9", 1)]

def simulate(shared):
    IF, ID, EX, WB = [], [], [], []
    ex_free = 1                      # first cycle the shared EX unit is free
    for i, (_, lat) in enumerate(prog):
        t_if = 1 if i == 0 else max(IF[i-1] + 1, ID[i-1])
        t_id = max(t_if + 1, EX[i-1] if i else 0)   # ID busy until previous instr leaves it
        t_ex = max(t_id + 1, ex_free) if shared else t_id + 1
        if shared:
            ex_free = t_ex + lat     # unit busy for 'lat' cycles
        IF.append(t_if); ID.append(t_id); EX.append(t_ex); WB.append(t_ex + lat)
    return IF, ID, EX, WB

def show(title, shared):
    IF, ID, EX, WB = simulate(shared)
    total = max(WB)
    print(f"\n{title}\n{'Instruction':<14}" + "".join(f"{c:>4}" for c in range(1, total + 1)))
    for i, (name, lat) in enumerate(prog):
        row = ""
        for c in range(1, total + 1):
            if IF[i] <= c < ID[i]:            s = "IF"
            elif ID[i] <= c < EX[i]:          s = "ID"   # repeated ID = stall
            elif EX[i] <= c < EX[i] + lat:    s = "EX"
            elif c == WB[i]:                  s = "WB"
            else:                             s = ""
            row += f"{s:>4}"
        print(f"{name:<14}{row}")
    print("Total cycles:", total)
    return total

a = show("1) STALLING (one shared EX unit)", True)
b = show("2) RESOURCE DUPLICATION (separate EX units)", False)
print(f"\nCycles saved: {a-b}  |  Speed-up: {a/b:.2f}x")