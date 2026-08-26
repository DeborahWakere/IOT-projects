# Task 05: Constant References and Structure Footprints

## Program Demonstration
This program demonstrates the efficiency and security of using `const` references when dealing with custom data structures like a `Robot` struct. It reveals the large memory footprint of compound objects and highlights how constant references achieve the high speed of pass-by-pointer/reference semantics while ensuring that the function cannot accidentally modify or corrupt the caller's original data.

## How to Build and Run
Because system administrative restrictions on this machine prevent a local compiler installation, this program was compiled and tested using an external toolchain.

1. The source code in `main.cpp` was copied entirely.
2. The code was loaded into the online **OnlineGDB C++ Compiler** environment.
3. The platform target was set to **C++17 / GCC**.
4. The program was compiled and run remotely by executing the interactive interface, with console outputs captured directly from the integrated web terminal.

## Program Output
```text
Deborah wakere
Size of Robot Struct: 84 bytes

 Initial State (Using printRobot) 
Robot Name: MarsRover | Battery: 85%
Wheel Speeds: [1.2, 1.2, 0, 0]

Executing Pass-By-Value Modification 
-> Inside modifyRobotByValue function: Local copy battery changed to 5%

 Main Scope State Post Value Execution 
Robot Name: MarsRover | Battery: 85%
Wheel Speeds: [1.2, 1.2, 0, 0]
```

## Output Analysis & Core Learnings
* **Structural Footprint Impact:** The program calculates that `sizeof(Robot)` evaluates to exactly `84 bytes` (composed of a 64-byte char array, four 4-byte floats, and one 4-byte int). Passing this structure by value forces the computer to duplicate all 84 bytes onto the stack for every single function invocation, consuming excessive execution cycles and memory.
* **Pass-by-Value Isolation:** When running `modifyRobotByValue(myIoTUnit)`, changing the battery percentage to `5%` and updating the string text happened only within the local, isolated copy of the function. Upon returning to the main scope, printing `myIoTUnit` confirms that the original data values remained safe and unmodified at `85%`.
* **The Power of Constant References:** The function `printRobot(const Robot& r)` eliminates the overhead of duplicating the 84-byte payload by transmitting only a lightweight reference address. By adding the `const` qualifier, the compiler strictly enforces a read-only boundary. Any line of code inside `printRobot` that attempts to rewrite or overwrite fields in `r` will fail compilation instantly, creating high-speed, safe code execution.

## Troubleshooting and Surprises
The most valuable realization during development was testing the safety mechanisms of `const`. If you attempt to write an experimental modification line inside `printRobot` (such as `r.batteryPercent = 100;`), the compiler will immediately abort the build with a rigid `error: assignment of member in read-only object` validation message. This demonstrates how a `const` reference converts runtime errors into immediate compile-time safety nets.
