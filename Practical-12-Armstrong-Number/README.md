# Practical 12 — Armstrong Number using for Loop

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 23–24

## Objective
Create a program to check whether a number is an Armstrong number or not using a `for` loop.

## Files
- `armstrong.c`

## Compile and run
```bash
gcc -Wall armstrong.c -o armstrong && ./armstrong
```

## Concepts
- An Armstrong number equals the sum of its digits each raised to the power of the number of digits. Example: 153 = 1³ + 3³ + 5³.
- Digits are extracted with `n % 10` and removed with `n / 10`.
- The program also lists all Armstrong numbers from 1 to 1000.

## Sample output
### `armstrong.c`
Output:
```
Enter a number: 153
153 is an Armstrong number
Armstrong numbers from 1 to 1000: 1 2 3 4 5 6 7 8 9 153 370 371 407 
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
