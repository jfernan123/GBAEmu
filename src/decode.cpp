class Decoder {
    //Make look up table for opcodes 

    //Call the appropiate sub decoder 
    void virtual decode();

};

class ALUDecoder {
    //Look up table for which specific ALU instruction it is 

    //Parse the rest. 

    //Create and return a proper instruction object. 
};

class BranchDecoder {
    
};

class MultiplyDecoder {

};