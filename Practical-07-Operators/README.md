# Practical 7 — Arithmetic, Relational, Logical, Assignment, Increment/Decrement and Bitwise Operators

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 13–14

## Objective
Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement and bitwise operations and display the results clearly.

## Files
- `operators.c`

## Compile and run
```bash
gcc -Wall operators.c -o operators && ./operators
```

## Concepts
- Relational and logical operators return `1` (true) or `0` (false); `&&` and `||` short-circuit.
- `x++` uses the value first then increments (post), `++x` increments first (pre).
- Bitwise: `&` AND, `|` OR, `^` XOR, `~` NOT, `<<` left shift (×2), `>>` right shift (÷2).
- Compound assignment: `+=`, `-=`, `*=`, `/=`, `%=`.

## Sample output
### `operators.c`
Output:
```
a = 12, b = 5

--- Arithmetic ---
a + b = 17
a - b = 7
a * b = 60
a / b = 2
a % b = 2

--- Relational ---
a == b : 0
a != b : 1
a >  b : 1
a <  b : 0
a >= b : 1
a <= b : 0

--- Logical ---
(a>5 && b>5) : 0
(a>5 || b>5) : 1
!(a>5)       : 0

--- Assignment ---
c += b  -> 17
c -= b  -> 12
c *= b  -> 60
c /= b  -> 12
c %= b  -> 2

--- Increment / Decrement ---
x     = 10
y = x++ -> y = 10, x = 11
y = ++x -> y = 12, x = 12
y = x-- -> y = 12, x = 11
y = --x -> y = 10, x = 10

--- Bitwise (a=12 is 1100, b=5 is 0101) ---
a & b  = 4
a | b  = 13
a ^ b  = 9
~a     = -13
a << 1 = 24
a >> 1 = 6
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
