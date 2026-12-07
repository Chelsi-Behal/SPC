# Practical 14 — Generating the Fibonacci Series

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 27–28

## Objective
Implement a program to generate the Fibonacci series.

## Files
- `fibonacci.c`

## Compile and run
```bash
gcc -Wall fibonacci.c -o fibonacci && ./fibonacci
```

## Concepts
- Each term is the sum of the previous two: 0, 1, 1, 2, 3, 5, 8, 13, ...
- Only two previous values are stored, so the loop uses constant memory.
- `long long` is used so that larger terms do not overflow.

## Sample output
### `fibonacci.c`
Output:
```
How many terms? 10
Fibonacci series: 0, 1, 1, 2, 3, 5, 8, 13, 21, 34
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
