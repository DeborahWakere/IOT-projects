#include <iostream>
#include <cstdint>

int main() {
    std::cout << "Deborah Wakere\n";

    //  Variable declarations of diverse types
    char letter = 'I';
    int temperature = 26;
    double exactVoltage = 3.314;
    int sensorReadings[3] = {101, 102, 103};

    std::cout << " Variable Details \n";
    std::cout << "letter: Value = " << letter << ", Address = " << (void*)&letter << ", Size = " << sizeof(letter) << " bytes\n";
    std::cout << "temperature: Value = " << temperature << ", Address = " << &temperature << ", Size = " << sizeof(temperature) << " bytes\n";
    std::cout << "exactVoltage: Value = " << exactVoltage << ", Address = " << &exactVoltage << ", Size = " << sizeof(exactVoltage) << " bytes\n";
    std::cout << "sensorReadings array start: Address = " << sensorReadings << ", Size = " << sizeof(sensorReadings) << " bytes\n\n";

    //  Three consecutive local variables to check spacing
    int varA = 10;
    int varB = 20;
    int varC = 30;

    std::cout << " Stack Ordering Analysis \n";
    std::cout << "varA Address: " << &varA << "\n";
    std::cout << "varB Address: " << &varB << "\n";
    std::cout << "varC Address: " << &varC << "\n\n";

    //  Array Element Gaps
    std::cout << " Array Memory Gaps \n";
    std::cout << "Array Address:       " << (void*)sensorReadings << "\n";
    std::cout << "First Element (&[0]): " << &sensorReadings[0] << "\n";
    std::cout << "Last Element (&[2]):  " << &sensorReadings[2] << "\n";

    // Computing gap arithmetic pointers conversion
    std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(&sensorReadings[1]) - reinterpret_cast<std::uintptr_t>(&sensorReadings[0]);
    std::cout << "Gap between element 0 and 1: " << diff << " bytes (Matches sizeof(int): " << sizeof(int) << ")\n\n";

    //  Before and after middle declaration check
    std::cout << " Mid-way Declaration Address Stability Check \n";
    std::cout << "Address of varC before new declaration: " << &varC << "\n";

    int midWayVar = 99; // Inserted middle variable

    std::cout << "Address of midWayVar: " << &midWayVar << "\n";
    std::cout << "Address of varC after new declaration:  " << &varC << "\n"; // Verification step

    return 0;
}