# Practical 17 — Number Pattern (Multiplication Table Grid)

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 33–34

## Objective
Write a program to print the number pattern: 1 2 3 4 5 6 / 2 4 6 8 10 12 / ... / 6 12 18 24 30 36.

## Files
- `number_pattern.c`

## Compile and run
```bash
gcc -Wall number_pattern.c -o number_pattern && ./number_pattern
```

## Concepts
- Each element equals `row × column`, so the pattern is a 6×6 multiplication grid.
- `%-4d` left-aligns every number in a fixed width so the columns line up.

## Sample output
### `number_pattern.c`
Output:
```
1   2   3   4   5   6   
2   4   6   8   10  12  
3   6   9   12  15  18  
4   8   12  16  20  24  
5   10  15  20  25  30  
6   12  18  24  30  36  
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
