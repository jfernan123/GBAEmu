class Instruction {
    int destination;
    int rd;
    int op;


    void virtual execute() = 0;

    //We will have our own instruction object
};


class ALUInstruction: Instruction {
    void virtual execute() = 0;

};


class BranchInstruction: Instruction {
    void virtual execute() = 0;

};


class MultInstruction: Instruction {
    void virtual execute() = 0;

};