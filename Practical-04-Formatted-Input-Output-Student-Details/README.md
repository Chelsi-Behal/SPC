# Practical 4 — Taking User Input and Printing Student Details in a Formatted Way

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 7–8

## Objective
Write a C program to take user input of name, age and marks in three subjects, and print the details in a formatted way.

## Files
- `student_details.c`

## Compile and run
```bash
gcc -Wall student_details.c -o student_details && ./student_details
```

## Concepts
- `scanf()` reads formatted input: `%d` int, `%f` float, `%s` string (a single word), `%c` char.
- `&` (address-of) is required for variables in `scanf`, but not for character arrays.
- Width / precision in `printf`: `%-15s` (left-aligned), `%6.2f` (width 6, 2 decimals).
- `fgets()` is used when the name contains spaces.

## Sample output
### `student_details.c`
Output:
```
Enter name (full name): Amit Sharma
Enter age: 19
Enter marks in three subjects: 78 85.5 91

========= STUDENT DETAILS =========
Name            : Amit Sharma
Age             : 19 years
Subject 1       :  78.00
Subject 2       :  85.50
Subject 3       :  91.00
Total           : 254.50
Percentage      :  84.83%
===================================
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
