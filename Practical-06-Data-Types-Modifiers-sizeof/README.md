# Practical 6 — Data Types, Type Modifiers, sizeof() and Arithmetic Operations

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 11–12

## Objective
Demonstrate different data types and type modifiers, print their sizes using `sizeof()` and perform sample arithmetic operations.

## Files
- `datatypes.c`

## Compile and run
```bash
gcc -Wall datatypes.c -o datatypes && ./datatypes
```

## Concepts
- Basic types: `char`, `int`, `float`, `double`, `void`.
- Modifiers: `short`, `long`, `long long`, `signed`, `unsigned` change size and range.
- `sizeof` gives the size in bytes (type `size_t`, printed with `%zu`). Sizes are platform dependent.
- Integer division truncates: `7/2 = 3`, while `7/2.0 = 3.5`.

## Sample output
### `datatypes.c`
Output:
```
Data type              Size (bytes)
char                   1
short int              2
int                    4
unsigned int           4
long int               8
long long int          8
float                  4
double                 8
long double            16

int range          : -2147483648 to 2147483647
unsigned int max   : 4294967295

Arithmetic with a=17, b=5
a + b = 22
a - b = 12
a * b = 85
a / b = 3  (integer division)
a % b = 2  (remainder)
(float)a / b = 3.40
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
