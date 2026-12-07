# Practical 22 — Arrays: Marks Analysis and 2D Array Matrix Addition

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 43–44

## Objective
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.

## Files
- `marks_array.c`
- `matrix_add.c`

## Compile and run
```bash
gcc -Wall marks_array.c -o marks_array && ./marks_array
gcc -Wall matrix_add.c -o matrix_add && ./matrix_add
```

## Concepts
- A 1-D array stores elements of the same type in contiguous memory; indexing starts at `0`.
- Total, average, maximum and minimum are found with a single traversal.
- A 2-D array `a[r][c]` is processed with nested loops; matrix addition is `c[i][j] = a[i][j] + b[i][j]`.

## Sample output
### `marks_array.c`
Output:
```
Enter number of students: 5
Enter marks of 5 students: 78 92 65 88 71

Total marks   = 394
Average marks = 78.80
Highest marks = 92
Lowest marks  = 65
```

### `matrix_add.c`
Output:
```
Enter rows and columns: 2 3
Enter elements of matrix A:
1 2 3
4 5 6
Enter elements of matrix B:
9 8 7
6 5 4

Sum of matrices A + B:
  10  10  10
  10  10  10
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
