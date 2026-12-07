# Practical 28 — Adding Two Complex Numbers using Structures

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 55–56

## Objective
Create a program to add two complex numbers using the concept of structures in C.

## Files
- `complex_add.c`

## Compile and run
```bash
gcc -Wall complex_add.c -o complex_add && ./complex_add
```

## Concepts
- A complex number `a + bi` has a real part and an imaginary part: `struct Complex { float real, imag; }`.
- Sum: `(a + bi) + (c + di) = (a + c) + (b + d)i`.
- The function returns a structure holding the result.

## Sample output
### `complex_add.c`
Output:
```
Enter real and imaginary part of first number : 3 4
Enter real and imaginary part of second number: 1.5 -2

(3.0 + 4.0i) + (1.5 - 2.0i) = 4.5 + 2.0i
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
