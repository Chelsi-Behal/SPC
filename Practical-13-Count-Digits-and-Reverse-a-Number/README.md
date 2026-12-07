# Practical 13 — Counting Digits and Reversing a Number

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 25–26

## Objective
Create a program to count the digits in a number and then print the reverse of the number.

## Files
- `digits_reverse.c`

## Compile and run
```bash
gcc -Wall digits_reverse.c -o digits_reverse && ./digits_reverse
```

## Concepts
- `n % 10` gives the last digit, `n / 10` removes it.
- Reverse: `rev = rev * 10 + digit`.
- Trailing zeros of the input are lost in the reversed number (e.g. 1200 → 21).

## Sample output
### `digits_reverse.c`
Output:
```
Enter a number: 12345
Number of digits = 5
Reverse of 12345   = 54321
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
