# Practical 23 — Finding Duplicate Elements in an Array

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 45–46

## Objective
Given an array of integers, find all the duplicates in the array.

## Files
- `duplicates.c`

## Compile and run
```bash
gcc -Wall duplicates.c -o duplicates && ./duplicates
```

## Concepts
- Compare each element with every later element (nested loops, O(n²)).
- A `visited[]` flag array prevents printing the same duplicate again and again.
- Frequency of every duplicate is also displayed.

## Sample output
### `duplicates.c`
Output:
```
Enter number of elements: 8
Enter 8 integers: 4 7 2 4 9 7 7 1

Duplicate elements:
4 appears 2 times
7 appears 3 times
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
