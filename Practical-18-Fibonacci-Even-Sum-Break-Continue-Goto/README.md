# Practical 18 — First 10 Fibonacci Numbers, Sum of Even Numbers and break / continue / goto

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 35–36

## Objective
Write programs for: (a) printing the first 10 Fibonacci numbers, (b) the sum of even numbers till N, (c) the use of break / continue / goto in a loop.

## Files
- `fib10.c`
- `even_sum.c`
- `loop_control.c`

## Compile and run
```bash
gcc -Wall fib10.c -o fib10 && ./fib10
gcc -Wall even_sum.c -o even_sum && ./even_sum
gcc -Wall loop_control.c -o loop_control && ./loop_control
```

## Concepts
- `break` exits the nearest loop/switch immediately.
- `continue` skips the rest of the current iteration and starts the next one.
- `goto label;` jumps to a labelled statement; it is rarely recommended but useful to leave deeply nested loops.

## Sample output
### `fib10.c`
Output:
```
First 10 Fibonacci numbers: 0 1 1 2 3 5 8 13 21 34 
```

### `even_sum.c`
Output:
```
Enter N: 20
Sum of even numbers from 1 to 20 = 110
```

### `loop_control.c`
Output:
```
continue (skip multiples of 3): 1 2 4 5 7 8 10 
break (stop at 6)             : 1 2 3 4 5 
goto (leave nested loops)     : 1 2 3 4 5 2 4 6 8 10 3 6 9 
(jumped out of both loops when i*j == 12)
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
