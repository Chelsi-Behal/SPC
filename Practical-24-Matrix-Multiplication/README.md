# Practical 24 — Multiplying Two Matrices using Multi-Dimensional Arrays

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 47–48

## Objective
Create a program to multiply two matrices using multi-dimensional arrays.

## Files
- `matrix_multiply.c`

## Compile and run
```bash
gcc -Wall matrix_multiply.c -o matrix_multiply && ./matrix_multiply
```

## Concepts
- Matrix A (r1×c1) can be multiplied with B (r2×c2) only if **c1 == r2**; the result is r1×c2.
- `C[i][j] = Σ A[i][k] × B[k][j]` — three nested loops.
- The result matrix must be initialised to `0` before accumulating.

## Sample output
### `matrix_multiply.c`
Output:
```
Enter rows and columns of matrix A: 2 3
Enter rows and columns of matrix B: 3 2
Enter elements of matrix A:
1 2 3
4 5 6
Enter elements of matrix B:
7 8
9 10
11 12

Product matrix A x B:
   58   64
  139  154
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
