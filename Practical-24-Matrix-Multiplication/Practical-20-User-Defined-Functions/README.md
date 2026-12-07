# Practical 20 — User-Defined Functions: Factorial, Prime Check and Swap

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 39–40

## Objective
Write user-defined functions for (a) calculating factorial, (b) checking a prime number, and (c) swapping two numbers.

## Files
- `functions.c`

## Compile and run
```bash
gcc -Wall functions.c -o functions && ./functions
```

## Concepts
- A function has a **prototype**, a **definition** and a **call**.
- *Call by value* copies arguments, so a swap needs *call by reference* using pointers.
- `swap(&a, &b)` passes addresses; inside the function `*x` and `*y` modify the original variables.

## Sample output
### `functions.c`
Output:
```
Enter a number for factorial: 5
5! = 120

Enter a number to check prime: 17
17 is a prime number

Enter two numbers to swap: 10 20
Before swap: a = 10, b = 20
After  swap: a = 20, b = 10
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
