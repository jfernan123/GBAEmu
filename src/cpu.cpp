#include <iostream>
#include <array>



class CPU {
    std::array<uint32_t, 16> regs{}; //Make the registers 0 initialized
    uint32_t CPSR {0};
    uint32_t SPSR_fiq,  SPSR_svc,   SPSR_abt,  SPSR_irq,  SPSR_und;
    
    //Make methods to check for flags 

    //Check for flags in the CPSR register
    bool flag_n() const {
        return CPSR >> 31 & 1; //Shift and clear out bits
    }
    bool flag_z() const {
        return CPSR >> 30 & 1;//Shift and clear out bits
    }
    bool flag_c() const {
        return CPSR >> 29 & 1;//Shift and clear out bits
    }
    bool flag_v() const {
        return CPSR >> 28 & 1;//Shift and clear out bits
    }

    
    //TODO: Implement banked registers
    uint32_t& prog_counter() { 
        return regs[15];
    }
    uint32_t& stack_pointer() { 
        return regs[13];
    }
    uint32_t& link_register() { 
        return regs[15];
    }

    //Implement instruction fetch
        //So essentially we grab an instruction from it's address in memory 
    //Then we decode it 
};

    //Decoding pipeline:

        //First read the opcode this will determine whether if it's ALU, Branch, or Multiply 

        //Once we pass it into it's appropiate unit decoding 

        //So for once we realize it's ALU we pass it onto ALU decode, otherwise to Branch decode, etc. 

        //Once we decode the instruction we can essentially return an object from instruction class 

    //Ideally each instruction object will contain exactly what they need to execute the instructions, 

        //For ALUInstruction it will contain destination operand, rn, op, and instruction type 
        
        //Then within the instruction we will have like a virtual method that will resolve to the actual operation 
        
        //Then the instruction itself will have an execute method



    //For the execute part we pass it the instruction from instruction class 

        //We cast the instruction to the correct type. 

        //Then we set the instruction to it's specific functional unit?  

