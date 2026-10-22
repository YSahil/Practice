instructions = ["ADD", "SUB", "MUL"]
stages = ["IF", "ID", "EX", "WB"]

schedule = {}
ex_busy_until = 0

for inst in instructions:
    cycle = 1 if not schedule else max(
        schedule[list(schedule.keys())[-1]][0] + 1, 1
    )

    # Find the earliest cycle when EX is available
    if inst == "MUL":
        ex_start = max(cycle + 2, ex_busy_until)
        ex_busy_until = ex_start + 4
    else:
        ex_start = max(cycle + 2, ex_busy_until)
        ex_busy_until = ex_start + 1

    start = ex_start - 2
    schedule[inst] = [
        start, start + 1, ex_start,
        ex_start + (4 if inst == "MUL" else 1)
    ]

# Display instruction execution stages
print("4-Stage Pipeline: IF, ID, EX, WB\n")

for inst, times in schedule.items():
    print(inst, ":", times)

print("\nMUL requires 4 cycles in the EX stage.")
print("Structural hazard occurs when EX is occupied.")
