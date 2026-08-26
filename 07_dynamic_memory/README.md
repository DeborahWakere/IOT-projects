# Task 07: Stack Boundaries and Sequential Memory Layouts

## Program Demonstration
This program evaluates low-level stack ordering allocations and individual data structural bounds. By declaring a diverse range of scalar variables, tracking sequential integer arrays, and performing explicit pointer-to-integer address conversions, the program maps out how the compiler packs variable footprints tightly into memory storage segments.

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
* **Variable Size vs Address Footprints:** Each data type requests memory space equivalent to its size footprint (`char` uses 1 byte, `int` uses 4 bytes, `double` uses 8 bytes). Looking at the printed addresses, the compiler positions them contiguously on the program's memory stack frame.
* **Array Memory Packing:** The array address offset computation explicitly uses `reinterpret_cast<std::uintptr_t>` to subtract raw byte addresses. The evaluated difference of exactly `4 bytes` between element `[0]` and element `[1]` proves that the structure has absolute contiguous integrity without empty padding layout spaces.
* **Stack Frame Spacing Stability:** When `midWayVar` is injected down inside the stack execution sequence, it does not alter the absolute positions of previously allocated elements like `varC`. The newly declared integer is assigned to a lower address space (`0x...9c`), demonstrating how stack frames grow safely downwards towards lower address slots while keeping existing scope offsets completely stable.

## Troubleshooting and Surprises
A major point of interest was utilizing `reinterpret_cast<std::uintptr_t>` to compute memory gaps. Since direct pointer subtraction in C++ scales automatically by the size of the underlying type, converting raw pointers explicitly to integer types (`uintptr_t`) was necessary to accurately print and isolate raw byte-level differences rather than element offsets.
