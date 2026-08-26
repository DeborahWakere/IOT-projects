#include <iostream>
#include <cstring>

struct Robot {
    char name[64];
    float wheelSpeeds[4];
    int batteryPercent;
};

void printRobot(const Robot& r) {
    std::cout << "Robot Name: " << r.name << " | Battery: " << r.batteryPercent << "%\n";
    std::cout << "Wheel Speeds: [" << r.wheelSpeeds[0] << ", " << r.wheelSpeeds[1] 
              << ", " << r.wheelSpeeds[2] << ", " << r.wheelSpeeds[3] << "]\n";

 
}

// modifies its own isolated copy
void modifyRobotByValue(Robot localRobotCopy) {
    localRobotCopy.batteryPercent = 5; // Modifying local scope copy only
    std::strcpy(localRobotCopy.name, "Hacked Robot");
    std::cout << "-> Inside modifyRobotByValue function: Local copy battery changed to " << localRobotCopy.batteryPercent << "%\n";
}

int main() {
    std::cout << "Deborah wakere\n";

    // Structural Footprint Verification
    std::cout << "Size of Robot Struct: " << sizeof(Robot) << " bytes\n\n";

    //  Struct Initialization
    Robot myIoTUnit = {"MarsRover", {1.2f, 1.2f, 0.0f, 0.0f}, 85};

    std::cout << " Initial State (Using printRobot) \n";
    printRobot(myIoTUnit);
    std::cout << "\n";

    //  Execution of modification by value
    std::cout << "Executing Pass-By-Value Modification \n";
    modifyRobotByValue(myIoTUnit);
    
    std::cout << "\n Main Scope State Post Value Execution \n";
    printRobot(myIoTUnit); // Proves the original object is unmodified

    return 0;
}