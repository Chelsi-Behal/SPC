# Practical 1 — Installing GCC, Setting up IDE and the First “Hello, World!” Program

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 1–2

## Objective
Install a C compiler (GCC / Code::Blocks), set up an IDE, and compile and run the first “Hello, World!” program. Understand program structure, preprocessor and the compilation flow.

## Files
- `hello.c`

## Compile and run
```bash
gcc -Wall hello.c -o hello && ./hello
```

## Concepts
- **Program structure:** `#include` section → `main()` → statements inside `{ }` → `return 0;`
- **Preprocessor:** `#include <stdio.h>` is processed *before* compilation and pastes the header into the source.
- **Compilation flow:** source (`.c`) → preprocessing → compilation (assembly) → assembling (`.o`) → linking → executable.
- Install on Ubuntu: `sudo apt install build-essential` (GCC) — or install Code::Blocks / VS Code on Windows.

## Sample output
### `hello.c`
Output:
```
Hello, World!
```

## Compilation flow (step by step)
```bash
gcc --version                 # verify GCC is installed
gcc -E hello.c -o hello.i     # 1. preprocessing
gcc -S hello.i -o hello.s     # 2. compilation  -> assembly
gcc -c hello.s -o hello.o     # 3. assembling   -> object file
gcc hello.o -o hello          # 4. linking      -> executable
./hello
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
