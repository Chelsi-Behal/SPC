# Practical 3 — Macros and Preprocessor Directives

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 5–6

## Objective
Write a program using macros and preprocessor directives. Use `#define` to create constants, include `stdio.h`, and demonstrate the effect of comments in the code.

## Files
- `macros.c`

## Compile and run
```bash
gcc -Wall macros.c -o macros && ./macros
```

## Concepts
- `#define NAME value` replaces every `NAME` with `value` before compilation (no memory is allocated).
- Function-like macros: `#define SQUARE(x) ((x)*(x))` — always parenthesise arguments.
- Conditional compilation: `#ifdef`, `#ifndef`, `#if`, `#else`, `#endif`; `#undef` removes a macro.
- Comments are stripped by the preprocessor, so commented code has no effect.

## Sample output
### `macros.c`
Output:
```
PI                 = 3.14159
Max students       = 60
SQUARE(7)          = 49
Area (radius 5.0) = 78.54
[DEBUG] DEBUG macro is defined
[INFO] DEBUG macro has been removed with #undef
Predefined macros: file=macros.c line=32
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
