# Task 03: Pointers and Functions

## Program Demonstration
This program demonstrates the operational differences between passing variables to functions by value versus passing them by pointer. It showcases how pointers allow functions to directly modify the caller's variables in memory and how they can be used to swap data between two variables using their memory addresses.

## How to Build and Run
Because system administrative restrictions on this machine prevent a local compiler installation, this program was compiled and tested using an external toolchain.

1. The source code in `main.cpp` was copied entirely.
2. The code was loaded into the online **OnlineGDB C++ Compiler** environment.
3. The platform target was set to **C++17 / GCC**.
4. The program was compiled and run remotely by executing the interactive interface, with console outputs captured directly from the integrated web terminal.

## Program Output
```text
 Deborah Wakere
 Double By Value Execution 
Value before doubleByValue call: 50
Value after doubleByValue call:  50 (No modification occurred)

 Double By Pointer Execution 
Value before doubleByPointer call: 50
Value after doubleByPointer call:  100 (Successfully doubled!)

 Pointer Swap Execution 
Before Swap: Alpha = 100, Beta = 200
After Swap:  Alpha = 200, Beta = 100
```

## Output Analysis & Core Learnings
* **Pass-by-Value Limitations:** When running `doubleByValue(activeTarget)`, the value of `activeTarget` remained `50`. This happens because the function creates an isolated copy of the variable on its own temporary stack frame. Modifying it only impacts the local copy, leaving the original variable untouched.
* **Pass-by-Pointer Modification:** When invoking `doubleByPointer(&activeTarget)`, the actual memory address of `activeTarget` was passed to the function. By dereferencing the address inside the function (`*numberAddress`), the code directly rewrote the value stored at that specific RAM location, successfully doubling the original value to `100`.
* **Swapping with Pointers:** The `swapWithPointers` function accepted the memory addresses of `statusAlpha` and `statusBeta`. By using a temporary local variable `tempHolder`, the function directly interchanged the values sitting inside those two distinct memory addresses. This confirms that pointers bypass the scoping limits of functions to modify multiple external variables simultaneously.

## Troubleshooting and Surprises
A critical surprise during development was the necessity of adding the `nullptr` validation check (`if (numberAddress != nullptr)`). If a pointer function is accidentally invoked with an uninitialized or null pointer, attempting to dereference it will trigger a catastrophic segmentation fault error that crashes the entire program execution instantly.
