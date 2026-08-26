#include <iostream>


void inspectArrayParamSize(int* pointerParam) {
    // Prints size of the pointer itself 
    std::cout << "Sizeof array argument inside function scope: " << sizeof(pointerParam) << " bytes\n";
}

int main() {
    std::cout << "Deborah wakere\n";

    const int elementCount = 6;
    int dataMotes[elementCount] = {10, 20, 30, 40, 50, 60};

    //  Regular Indexing Syntax Loop
    std::cout << "Index Loop Output \n";
    for (int i = 0; i < elementCount; i++) {
        std::cout << "Element [" << i << "]: Value = " << dataMotes[i] << " | Address = " << &dataMotes[i] << "\n";
    }
    std::cout << "\n";

    //  Pointer Advancement Loop
    std::cout << "Pointer Arithmetic Loop Output \n";
    int* movingPointer = dataMotes; // Points to start element
    for (int i = 0; i < elementCount; i++) {
        std::cout << "Offset [+" << i << "]: Value = " << *movingPointer << " | Computed Address = " << movingPointer << "\n";
        movingPointer++; // Advances forward to the next contiguous element location block
    }
    std::cout << "\n";

    //  Side-by-Side Equivalence Check
    std::cout << "Comparing &dataMotes[i] and (dataMotes + i) \n";
    for (int i = 0; i < elementCount; i++) {
        std::cout << "Index " << i << " -> standard: " << &dataMotes[i] << " | arithmetic: " << (dataMotes + i) << "\n";
    }
    std::cout << "\n";

    //  Checking Size Variations
    std::cout << " Tracking Pointer Decay Footprints \n";
    std::cout << "Sizeof array measured inside main scope:       " << sizeof(dataMotes) << " bytes\n";
    inspectArrayParamSize(dataMotes);

    return 0;
}