#include <iostream>

// Operates on a copy of the argument
void doubleByValue(int numberCopy) {
    // This alters only the local copy inside the function stack frame
    numberCopy = numberCopy * 2; 
}

//  Operates directly via memory addresses
void doubleByPointer(int* numberAddress) {
    // We dereference the address so we can overwrite the value inside the caller's variable
    if (numberAddress != nullptr) {
        *numberAddress = (*numberAddress) * 2;
    }
}

void swapWithPointers(int* ptrA, int* ptrB) {
    // Temporary storage keeps value A safe while swapping addresses content
    int tempHolder = *ptrA; 
    *ptrA = *ptrB;
    *ptrB = tempHolder;
}

int main() {
    std::cout << " Deborah Wakere\n";

    int activeTarget = 50;

    // Testing Double by Value
    std::cout << " Double By Value Execution \n";
    std::cout << "Value before doubleByValue call: " << activeTarget << "\n";
    doubleByValue(activeTarget);
    std::cout << "Value after doubleByValue call:  " << activeTarget << " (No modification occurred)\n\n";

    // Testing Double by Pointer
    std::cout << " Double By Pointer Execution \n";
    std::cout << "Value before doubleByPointer call: " << activeTarget << "\n";
    doubleByPointer(&activeTarget); // Passing explicitly via address operator
    std::cout << "Value after doubleByPointer call:  " << activeTarget << " (Successfully doubled!)\n\n";

    // Testing Swap function
    int statusAlpha = 100;
    int statusBeta = 200;
    std::cout << " Pointer Swap Execution \n";
    std::cout << "Before Swap: Alpha = " << statusAlpha << ", Beta = " << statusBeta << "\n";
    swapWithPointers(&statusAlpha, &statusBeta);
    std::cout << "After Swap:  Alpha = " << statusAlpha << ", Beta = " << statusBeta << "\n";

    return 0;
}