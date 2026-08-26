#include <iostream>

int main()
{
    std::cout << "Deborah Wakere\n";

    int directSensorValue = 412;
    int *dataPointer = &directSensorValue; // Storing the address of directSensorValue

    //  Initial State
    std::cout << " Initial Verification \n";
    std::cout << "Variable Value:                  " << directSensorValue << "\n";
    std::cout << "Pointer Stored Address Value:     " << dataPointer << "\n";
    std::cout << "Dereferenced Pointer (*ptr) Value: " << *dataPointer << "\n\n";

    //  Direct Alteration
    directSensorValue = 500;
    std::cout << " After Modifying Variable Directly \n";
    std::cout << "Variable Value:                  " << directSensorValue << "\n";
    std::cout << "Dereferenced Pointer (*ptr) Value: " << *dataPointer << "\n\n";

    //  Pointer Alteration
    *dataPointer = 750; // Writing data back to the address point
    std::cout << " After Modifying Through Pointer (*dataPointer = 750) \n";
    std::cout << "Variable Value:                  " << directSensorValue << "\n";
    std::cout << "Dereferenced Pointer (*ptr) Value: " << *dataPointer << "\n\n";

    // One Pointer Serving Two Separate Variables
    int secondarySensorValue = 888;
    dataPointer = &secondarySensorValue; // Pointing to the new address block

    std::cout << " Pointer Re-assignment to Secondary Variable \n";
    std::cout << "New Target Variable Value:       " << secondarySensorValue << "\n";
    std::cout << "Pointer Value (New Address):     " << dataPointer << "\n";
    std::cout << "Dereferenced Pointer (*ptr) Value: " << *dataPointer << "\n";

    return 0;
}