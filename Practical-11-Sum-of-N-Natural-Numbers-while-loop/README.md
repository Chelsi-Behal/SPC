# Practical 11 — Sum of First n Natural Numbers using while Loop

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 21–22

## Objective
Create a program using a `while` loop to print the sum of the first n natural numbers.

## Files
- `sum_n.c`

## Compile and run
```bash
gcc -Wall sum_n.c -o sum_n && ./sum_n
```

## Concepts
- `while (condition) { ... }` is an entry-controlled loop: the condition is tested before every iteration.
- A loop needs initialisation, a condition and an update, otherwise it becomes an infinite loop.
- Formula check: sum = n(n+1)/2.

## Sample output
### `sum_n.c`
Output:
```
Enter n: 10
Sum of first 10 natural numbers = 55
Check using formula n(n+1)/2    = 55
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
