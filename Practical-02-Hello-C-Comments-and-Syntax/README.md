# Practical 2 — Printing “Hello, C!” with Comments, main() and Basic Syntax

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 3–4

## Objective
Write a simple C program that prints “Hello, C!”, use single-line and multi-line comments, and experiment with the `main()` function and basic syntax.

## Files
- `hello_c.c`

## Compile and run
```bash
gcc -Wall hello_c.c -o hello_c && ./hello_c
```

## Concepts
- **Comments:** `//` single-line, `/* ... */` multi-line. Comments are removed by the preprocessor and never executed.
- `main()` is the entry point; its return value (`0`) tells the OS the program ended successfully.
- Every statement ends with `;`, blocks use `{ }`, and C is case-sensitive.
- Escape sequences: `\n` (new line), `\t` (tab), `\\` (backslash), `\"` (double quote).

## Sample output
### `hello_c.c`
Output:
```
Hello, C!
C is case-sensitive.
Tab:	after tab
Quote: "C language"
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
