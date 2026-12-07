# Practical 30 — Menu-Driven Program for In-built String Functions

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 59–60

## Objective
Write a menu-driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.

## Files
- `string_menu.c`

## Compile and run
```bash
gcc -Wall string_menu.c -o string_menu && ./string_menu
```

## Concepts
- `<string.h>` provides `strlen()`, `strcat()`, `strcpy()`, `strcmp()`, `strncpy()`, `strchr()`, `strstr()`, etc.
- `strcmp()` returns `0` if both strings are equal, a negative value if the first is smaller and a positive value if it is greater.
- `strrev()` is **not part of standard C** (only in some Windows compilers), so a small `reverse_string()` function is written here.
- A `do-while` loop with `switch` keeps the menu running until the user chooses Exit.

## Sample output
### `string_menu.c`
Output:
```

===== STRING FUNCTIONS MENU =====
1. strlen  - length of a string
2. strcpy  - copy a string
3. strcat  - concatenate two strings
4. strcmp  - compare two strings
5. strrev  - reverse a string
6. strupr / strlwr - change case
0. Exit
Enter your choice: 1
Enter a string: programming
Length of "programming" = 11

[ menu displayed again ]
Enter your choice: 2
Enter a string: hello
Copied string (s2) = hello

[ menu displayed again ]
Enter your choice: 3
Enter two strings: Good Morning
After strcat = GoodMorning

[ menu displayed again ]
Enter your choice: 4
Enter two strings: apple banana
"apple" is smaller than "banana"

[ menu displayed again ]
Enter your choice: 5
Enter a string: linux
Reversed string = xunil

[ menu displayed again ]
Enter your choice: 6
Enter a string: CProgram
Uppercase = CPROGRAM
Lowercase = cprogram

[ menu displayed again ]
Enter your choice: 0
Exiting...
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
