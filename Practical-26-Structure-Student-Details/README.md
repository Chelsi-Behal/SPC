# Practical 26 — Structure for Student Details (Array of Structures)

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 51–52

## Objective
Implement a structure for student details. Store multiple students in an array and display their information.

## Files
- `student_struct.c`

## Compile and run
```bash
gcc -Wall student_struct.c -o student_struct && ./student_struct
```

## Concepts
- A `struct` groups variables of different types under one name.
- Members are accessed with the dot operator: `s[i].roll`.
- An **array of structures** stores the records of many students.

## Sample output
### `student_struct.c`
Output:
```
Enter number of students: 3

Student 1
Roll number : 101
Name        : Aman
Course      : BTech
Marks       : 82.5

Student 2
Roll number : 102
Name        : Riya
Course      : BTech
Marks       : 91

Student 3
Roll number : 103
Name        : Karan
Course      : BCA
Marks       : 76.5

Roll   Name            Course     Marks 
---------------------------------------
101    Aman            BTech      82.5  
102    Riya            BTech      91.0  
103    Karan           BCA        76.5  
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
