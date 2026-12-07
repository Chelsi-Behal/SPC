# Practical 27 — Adding Two Distances (Inch and Feet) using Structures

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 53–54

## Objective
Create a program to add two distances in inch and feet using the concept of structures.

## Files
- `distance_add.c`

## Compile and run
```bash
gcc -Wall distance_add.c -o distance_add && ./distance_add
```

## Concepts
- `struct Distance { int feet; float inch; }` stores one distance.
- Add feet and inches separately; since 1 foot = 12 inches, carry over when inches ≥ 12.
- Structures can be passed to and returned from functions.

## Sample output
### `distance_add.c`
Output:
```
Enter first distance (feet inch): 5 8.5
Enter second distance (feet inch): 3 7.5

5' 8.5"  +  3' 7.5"  =  9' 4.0"
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
