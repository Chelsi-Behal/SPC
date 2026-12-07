# Practical 25 — Transpose of a Matrix

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 49–50

## Objective
Use the array concept to find the transpose of a matrix.

## Files
- `transpose.c`

## Compile and run
```bash
gcc -Wall transpose.c -o transpose && ./transpose
```

## Concepts
- The transpose of an r×c matrix is a c×r matrix with `T[j][i] = A[i][j]`.
- Rows of the original matrix become columns of the transpose.

## Sample output
### `transpose.c`
Output:
```
Enter rows and columns: 2 3
Enter elements of the matrix:
1 2 3
4 5 6

Original matrix:
   1   2   3
   4   5   6

Transpose of the matrix:
   1   4
   2   5
   3   6
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
