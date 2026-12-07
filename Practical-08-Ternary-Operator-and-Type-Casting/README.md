# Practical 8 — Ternary Operator (Maximum of Three Numbers) and Type Casting

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 15–16

## Objective
Write a program using the ternary operator to find the maximum of three numbers, and perform type casting between int, float and char types.

## Files
- `ternary_casting.c`

## Compile and run
```bash
gcc -Wall ternary_casting.c -o ternary_casting && ./ternary_casting
```

## Concepts
- Ternary operator: `condition ? value_if_true : value_if_false;`
- Maximum of three: `max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);`
- **Implicit casting** is done by the compiler (`int` → `float`); **explicit casting** uses `(type)value`.
- Casting `float → int` truncates the fractional part; `char ↔ int` uses the ASCII code.

## Sample output
### `ternary_casting.c`
Output:
```
Enter three integers: 14 52 37
Maximum of 14, 52 and 37 is 52

--- Type casting ---
i / j            = 3  (integer division)
(float)i / j     = 3.50  (int -> float)
(int)f           = 9  (float -> int, fraction lost)
(int)ch          = 65  (char -> ASCII code)
(char)(ch + 2)   = C  (int -> char)
(char)100        = d
(float)ch        = 65.0
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
