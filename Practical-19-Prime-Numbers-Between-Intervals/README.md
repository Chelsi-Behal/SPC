# Practical 19 — Displaying Prime Numbers Between Intervals using a Function

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 37–38

## Objective
Write a program to display prime numbers between two intervals using a function.

## Files
- `primes_interval.c`

## Compile and run
```bash
gcc -Wall primes_interval.c -o primes_interval && ./primes_interval
```

## Concepts
- A prime number is greater than 1 and divisible only by 1 and itself.
- It is enough to test divisors up to √n (`i * i <= n`).
- A function `is_prime()` returns `1` or `0` and keeps `main()` clean.

## Sample output
### `primes_interval.c`
Output:
```
Enter lower and upper limit: 10 50
Prime numbers between 10 and 50: 11 13 17 19 23 29 31 37 41 43 47 
Total primes found = 11
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
