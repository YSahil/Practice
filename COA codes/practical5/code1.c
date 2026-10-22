#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// Simplified to only track arithmetic operations
typedef enum { OP_ALU } OpType;

typedef struct {
    char name[10];
    int rd;
    int rs1;
    int rs2;
    OpType op_type;
} Instruction;

typedef struct {
    Instruction instr;
    bool valid;
} PipelineReg;

void print_stage(const char* label, PipelineReg reg) {
    if (reg.valid) {
        printf("| %s: %-5s ", label, reg.instr.name);
    } else {
        printf("| %s:       ", label);
    }
}

int main() {
    // Instruction Sequence: Exclusively ADD, SUB, MUL
    Instruction program[] = {
        {"MUL", 1, 2, 3, OP_ALU},  // R1 = R2 * R3
        {"ADD", 4, 1, 5, OP_ALU},  // R4 = R1 + R5 (Needs R1 from EX/MEM)
        {"SUB", 6, 4, 1, OP_ALU},  // R6 = R4 - R1 (Needs R4 from EX/MEM, R1 from MEM/WB)
        {"MUL", 7, 6, 8, OP_ALU}   // R7 = R6 * R8 (Needs R6 from EX/MEM)
    };
    
    int total_instructions = sizeof(program) / sizeof(program[0]);

    PipelineReg IF_ID = {.valid = false};
    PipelineReg ID_EX = {.valid = false};
    PipelineReg EX_MEM = {.valid = false};
    PipelineReg MEM_WB = {.valid = false};

    int pc = 0;
    int cycle = 0;

    printf("=========================================================================\n");
    printf("ALU-ONLY PIPELINE SIMULATOR (ADD, SUB, MUL)\n");
    printf("=========================================================================\n");

    while (cycle < 10) {
        cycle++;
        
        // 1. WB Stage (Retire)
        MEM_WB = EX_MEM;

        // 2. EX -> MEM Step (No stalling required for ALU-only architecture)
        EX_MEM = ID_EX;

        // 3. ID -> EX Step
        ID_EX = IF_ID;

        // 4. IF Stage (Fetch Next)
        if (pc < total_instructions) {
            IF_ID.instr = program[pc++];
            IF_ID.valid = true;
        } else {
            IF_ID.valid = false;
            strcpy(IF_ID.instr.name, "   ");
        }

        // Forwarding Status Logic
        const char* fwd_a = "No Fwd";
        const char* fwd_b = "No Fwd";
        
        if (ID_EX.valid && strcmp(ID_EX.instr.name, "NOP") != 0) {
            // Check Forwarding for RS1 (Left operand)
            if (EX_MEM.valid && EX_MEM.instr.rd != 0 && EX_MEM.instr.rd == ID_EX.instr.rs1) {
                fwd_a = "EX/MEM -> EX";
            } else if (MEM_WB.valid && MEM_WB.instr.rd != 0 && MEM_WB.instr.rd == ID_EX.instr.rs1) {
                fwd_a = "MEM/WB -> EX";
            }
            
            // Check Forwarding for RS2 (Right operand)
            if (EX_MEM.valid && EX_MEM.instr.rd != 0 && EX_MEM.instr.rd == ID_EX.instr.rs2) {
                fwd_b = "EX/MEM -> EX";
            } else if (MEM_WB.valid && MEM_WB.instr.rd != 0 && MEM_WB.instr.rd == ID_EX.instr.rs2) {
                fwd_b = "MEM/WB -> EX";
            }
        }

        // Output Cycle Status
        printf("Cycle %2d ", cycle);
        print_stage("IF", IF_ID);
        print_stage("ID", ID_EX);
        print_stage("EX", EX_MEM);
        print_stage("WB", MEM_WB);
        printf("| FwdA: %-12s | FwdB: %-12s\n", fwd_a, fwd_b);

        // Termination Check
        if (pc >= total_instructions && !IF_ID.valid && !ID_EX.valid && !EX_MEM.valid && !MEM_WB.valid) {
            break;
        }
    }

    printf("\nExecution Summary:\n");
    printf("Total Clock Cycles: %d\n", cycle);
    printf("CPI (Cycles Per Instruction): %.2f\n", (float)cycle / total_instructions);

    return 0;
}