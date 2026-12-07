# Practical 5 — Variables of Different Types, Constants, Naming Conventions and Scope

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 9–10

## Objective
Declare variables of different types (int, float, char) and constants, assign values and print them. Experiment with naming conventions and scope.

## Files
- `variables_scope.c`

## Compile and run
```bash
gcc -Wall variables_scope.c -o variables_scope && ./variables_scope
```

## Concepts
- Declaration vs. initialisation: `int age;` vs. `int age = 20;`.
- Constants: `const float PI = 3.14;` or `#define`. Their value cannot change.
- Naming rules: letters, digits and `_`; cannot start with a digit; cannot be a keyword; case-sensitive.
- **Scope:** a *global* variable is visible everywhere; a *local* variable only inside its block; an inner variable can *shadow* an outer one.

## Sample output
### `variables_scope.c`
Output:
```
int   student_age   = 20
float studentHeight = 5.9
char  grade         = A
const PI            = 3.14159265
Inside function : global_count = 100, local_count = 5
Inner block     : student_age = 99 (shadowing)
Outer block     : student_age = 20 (unchanged)
global_count after increment = 101
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
