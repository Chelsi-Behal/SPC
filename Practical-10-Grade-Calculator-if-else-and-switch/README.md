# Practical 10 — Grade Calculation using if-else Ladder and switch-case

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 19–20

## Objective
Create a program that calculates grades based on marks using an if-else ladder, and implement a switch-case for displaying grade remarks.

## Files
- `grades.c`

## Compile and run
```bash
gcc -Wall grades.c -o grades && ./grades
```

## Concepts
- `if – else if – else` ladder checks conditions from top to bottom and executes the first true block.
- `switch` works on integer/char values only, so the grade letter is used as the switch expression.
- Every `case` should end with `break`, otherwise execution *falls through* to the next case.
- `default` handles all unmatched values.

## Sample output
### `grades.c`
Output:
```
Enter marks (0-100): 86
Marks = 86.00  ->  Grade = B
Remark: Excellent
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
