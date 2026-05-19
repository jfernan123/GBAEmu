#include <array>
#include <iostream>

class CPU {
    std::array<uint32_t, 16> regs{};
    uint32_t CPSR{0};
    uint32_t SPSR_fiq{0}, SPSR_svc{0}, SPSR_abt{0}, SPSR_irq{0}, SPSR_und{0};

    bool flag_n() const { return (CPSR >> 31) & 1; }
    bool flag_z() const { return (CPSR >> 30) & 1; }
    bool flag_c() const { return (CPSR >> 29) & 1; }
    bool flag_v() const { return (CPSR >> 28) & 1; }
    void inst_fetch();
    uint32_t& prog_counter()  { return regs[15]; }
    uint32_t& stack_pointer() { return regs[13]; }
    uint32_t& link_register() { return regs[14]; }

    void fetch();
    void decode();
    void execute();
    //So the CPU will grab an instruction from memory 

    //Then it will decode what the instruction means 

    //Then it will execute it
};