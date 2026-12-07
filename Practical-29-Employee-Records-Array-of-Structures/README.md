# Practical 29 — Storing Employee Information: Array of Structures and Array within a Structure

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 57–58

## Objective
Implement in C a program to store the information of five employees using both concepts, i.e. an array of structures and an array within a structure.

## Files
- `employees.c`

## Compile and run
```bash
gcc -Wall employees.c -o employees && ./employees
```

## Concepts
- **Array of structures:** `struct Employee emp[5];` holds five employee records.
- **Array within a structure:** `float salary[3];` (basic, HRA, DA) and `char name[50];` are arrays inside each record.
- Gross salary = sum of the three salary components.

## Sample output
### `employees.c`
Output:
```

Employee 1
ID                  : 1
Name                : Rahul
Basic, HRA and DA   : 30000 6000 3000

Employee 2
ID                  : 2
Name                : Sneha
Basic, HRA and DA   : 42000 8400 4200

Employee 3
ID                  : 3
Name                : Vikram
Basic, HRA and DA   : 25000 5000 2500

Employee 4
ID                  : 4
Name                : Pooja
Basic, HRA and DA   : 55000 11000 5500

Employee 5
ID                  : 5
Name                : Aarav
Basic, HRA and DA   : 38000 7600 3800

ID    Name              Basic        HRA         DA        Gross
-------------------------------------------------------------------
1     Rahul          30000.00    6000.00    3000.00     39000.00
2     Sneha          42000.00    8400.00    4200.00     54600.00
3     Vikram         25000.00    5000.00    2500.00     32500.00
4     Pooja          55000.00   11000.00    5500.00     71500.00
5     Aarav          38000.00    7600.00    3800.00     49400.00
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
