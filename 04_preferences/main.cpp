#include <iostream>

// Doubles value using reference semantics
void doubleByReference(int& numberRef) {
    // No asterisks needed: numberRef acts exactly as the original variable
    numberRef = numberRef * 2; 
}

// Swaps two values using reference semantics
void swapWithReferences(int& refA, int& refB) {
    int temp = refA;
    refA = refB;
    refB = temp;
}

// Demonstrates identical address spaces
void checkAddressOfReference(int& trackingRef) {
    std::cout << "Address of variable inside function scope:    " << &trackingRef << "\n";
}

int main() {
    std::cout << "Deborah Wakere\n";

    int experimentalValue = 50;

    // Testing Reference Double
    std::cout << " Double By Reference Execution \n";
    std::cout << "Value before doubleByReference call: " << experimentalValue << "\n";
    doubleByReference(experimentalValue); // Cleaner call syntax: no '&' prefix required
    std::cout << "Value after doubleByReference call:  " << experimentalValue << "\n\n";

    // Testing Reference Swap
    int nodeA = 7;
    int nodeB = 88;
    std::cout << " Reference Swap Execution \n";
    std::cout << "Before Swap: NodeA = " << nodeA << ", NodeB = " << nodeB << "\n";
    swapWithReferences(nodeA, nodeB);
    std::cout << "After Swap:  NodeA = " << nodeA << ", NodeB = " << nodeB << "\n\n";

    // Testing Address Identity
    std::cout << " Address Identity Verification \n";
    std::cout << "Address of original variable in main scope: " << &experimentalValue << "\n";
    checkAddressOfReference(experimentalValue);

    return 0;
}