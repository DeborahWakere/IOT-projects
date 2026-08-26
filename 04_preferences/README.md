# Task 04: References and Reference Semantics

## Program Demonstration
This program demonstrates the use of C++ references to modify arguments and pass variables to functions safely and cleanly. It shows how reference variables act as direct syntax-safe aliases to their target data, removing the need for manual pointer dereferencing while matching the underlying performance advantages.

## How to Build and Run
Because system administrative restrictions on this machine prevent a local compiler installation, this program was compiled and tested using an external toolchain.

1. The source code in `main.cpp` was copied entirely.
2. The code was loaded into the online **OnlineGDB C++ Compiler** environment.
3. The platform target was set to **C++17 / GCC**.
4. The program was compiled and run remotely by executing the interactive interface, with console outputs captured directly from the integrated web terminal.

## Program Output
*Note: Memory addresses will differ dynamically on every unique execution run.*

```text
Deborah Wakere
 Double By Reference Execution 
Value before doubleByReference call: 50
Value after doubleByReference call:  100

 Reference Swap Execution 
Before Swap: NodeA = 7, NodeB = 88
After Swap:  NodeA = 88, NodeB = 7

 Address Identity Verification 
Address of original variable in main scope: 0x7ffd5cb2b0a8
Address of variable inside function scope:    0x7ffd5cb2b0a8
```

## Output Analysis & Core Learnings
* **Clean In-Place Modification:** In `doubleByReference(experimentalValue)`, the variable was successfully doubled from `50` to `100` without any asterisks (`*`) or address-of operators (`&`) at the call site. The reference syntax allows the function to interact with the caller variable as a native alias.
* **Address Identity:** The output highlights that the hex address of `experimentalValue` in the `main` scope (`0x...a8`) is identical to the address inside `checkAddressOfReference` (`0x...a8`). This proves that a reference does not allocate separate storage space on the stack frame; it points directly to the original storage block.
* **References vs Pointers for Swapping:** The function `swapWithReferences` successfully exchanged the data of `nodeA` and `nodeB`. Unlike task 3 which required checking for null pointers and extracting raw addresses, reference parameters are syntactically simpler and inherently guarantee they point to valid memory locations.

## Troubleshooting and Surprises
The most valuable realization was comparing this to pointer operations. References completely eliminate the risk of a segmentation fault caused by null values because a reference cannot be empty; it must be initialized to an existing object immediately when created. However, it was surprising to note that once a reference is bound to a variable, it cannot be rebound to point to something else later, differing from the behavior seen with traditional pointers.
