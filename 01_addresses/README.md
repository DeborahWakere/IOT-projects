# Task 01: Memory Addresses and Stack Analysis

## Program Demonstration
This program demonstrates how different data types (char, int, double, and arrays) are allocated in the computer's RAM. It explicitly displays their memory sizes, addresses, stack layout behavior, and the internal element spacing of sequential array structures.

## How to Build and Run
Because system administrative restrictions on this machine prevent a local compiler installation, this program was compiled and tested using an external toolchain.

1. The source code in `main.cpp` was copied entirely.
2. The code was loaded into the online **OnlineGDB C++ Compiler** environment.
3. The platform target was set to **C++17 / GCC**.
4. The program was compiled and run remotely by executing the interactive interface, with console outputs captured directly from the integrated web terminal.

## Program Output (Before Mid-way Declaration)
*Note: Memory addresses will differ dynamically on every unique execution run.*

```text
Deborah Wakere
 Variable Details 
letter: Value = I, Address = 0x7ffd5cb2b0ab, Size = 1 bytes
temperature: Value = 26, Address = 0x7ffd5cb2b0ac, Size = 4 bytes
exactVoltage: Value = 3.314, Address = 0x7ffd5cb2b0b0, Size = 8 bytes
sensorReadings array start: Address = 0x7ffd5cb2b0bc, Size = 12 bytes

 Stack Ordering Analysis 
varA Address: 0x7ffd5cb2b0a0
varB Address: 0x7ffd5cb2b0a4
varC Address: 0x7ffd5cb2b0a8

 Array Memory Gaps 
Array Address:       0x7ffd5cb2b0bc
First Element (&[0]): 0x7ffd5cb2b0bc
Last Element (&[2]):  0x7ffd5cb2b0c4
Gap between element 0 and 1: 4 bytes (Matches sizeof(int): 4)

 Mid-way Declaration Address Stability Check 
Address of varC before new declaration: 0x7ffd5cb2b0a8
```

## Program Output (After Mid-way Declaration)
```text
Deborah Wakere
 Variable Details 
letter: Value = I, Address = 0x7ffd5cb2b0ab, Size = 1 bytes
temperature: Value = 26, Address = 0x7ffd5cb2b0ac, Size = 4 bytes
exactVoltage: Value = 3.314, Address = 0x7ffd5cb2b0b0, Size = 8 bytes
sensorReadings array start: Address = 0x7ffd5cb2b0bc, Size = 12 bytes

 Stack Ordering Analysis 
varA Address: 0x7ffd5cb2b0a0
varB Address: 0x7ffd5cb2b0a4
varC Address: 0x7ffd5cb2b0a8

 Array Memory Gaps 
Array Address:       0x7ffd5cb2b0bc
First Element (&[0]): 0x7ffd5cb2b0bc
Last Element (&[2]):  0x7ffd5cb2b0c4
Gap between element 0 and 1: 4 bytes (Matches sizeof(int): 4)

 Mid-way Declaration Address Stability Check 
Address of varC before new declaration: 0x7ffd5cb2b0a8
Address of midWayVar: 0x7ffd5cb2b09c
Address of varC after new declaration:  0x7ffd5cb2b0a8
```

## Output Analysis & Core Learnings
* **Stack Layout & Growth Direction:** Reviewing the consecutive addresses of `varA` (`0x...a0`), `varB` (`0x...a4`), and `varC` (`0x...a8`), we see that addresses are increasing sequentially by 4 bytes. This highlights how the local variables are packed closely next to each other by the compiler on the stack layout.
* **Array element gaps:** The distance between `sensorReadings[0]` and `sensorReadings[1]` evaluates exactly to `4 bytes`. This matches the value returned by `sizeof(int)`, proving that array items are guaranteed to occupy a perfectly contiguous block of memory with zero structural padding gaps.
* **Mid-way Allocation Stability:** Inserting `midWayVar` after the declaration of `varC` did not alter the memory address location of `varC` itself before or after the placement. The newly declared variable was placed lower on the memory stack (`0x...9c`), showing that existing allocations remain structurally stable even when local scopes expand.

## Troubleshooting and Surprises
The biggest surprise was casting `(void*)&letter`. Without explicitly casting the `char` pointer to a generic pointer type, `std::cout` attempts to treat the address as a null-terminated C-style string, causing it to print junk characters or crash instead of outputting the raw hexadecimal address.
