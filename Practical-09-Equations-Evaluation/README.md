# Practical 9 — Evaluating Mathematical Equations

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 17–18

## Objective
Write a program to evaluate the equations: (i) V = u + at, (ii) S = ut + ½at², (iii) T = 2a + √b + 9c, (iv) H = √(b² + p²).

## Files
- `equations.c`

## Compile and run
```bash
gcc -Wall equations.c -o equations -lm && ./equations
```

## Concepts
- Header `<math.h>` provides `sqrt()` and `pow()`; link with `-lm` while compiling.
- Write `1/2` as `0.5` — `1/2` in C is integer division and gives `0`.
- Equation (iv) is the Pythagorean theorem (hypotenuse) with base `b` and perpendicular `p`.
- Use `double` for better precision in calculations.

## Sample output
### `equations.c`
Output:
```
Enter initial velocity u, acceleration a and time t: 10 2 5
(i)   V = u + at           = 20.00
(ii)  S = ut + 1/2 at^2    = 75.00
Enter a, b and c for T = 2*a + sqrt(b) + 9c: 3 16 2
(iii) T = 2*a + sqrt(b)+9c = 28.00
Enter b and p for H = sqrt(b^2 + p^2): 3 4
(iv)  H = sqrt(b^2 + p^2)  = 5.00
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
