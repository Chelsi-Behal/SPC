# Practical 15 — Switch-Case Programs: Vowel/Consonant and Positive/Negative/Zero

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 29–30

## Objective
Write the following programs using a switch-case statement: (i) check whether an input alphabet is a vowel or consonant, (ii) check whether a number is positive, negative or zero.

## Files
- `vowel_consonant.c`
- `sign_check.c`

## Compile and run
```bash
gcc -Wall vowel_consonant.c -o vowel_consonant && ./vowel_consonant
gcc -Wall sign_check.c -o sign_check && ./sign_check
```

## Concepts
- Several `case` labels can share one block (`case 'a': case 'e': ...`) — useful for vowels.
- `switch` cannot test ranges, so for (ii) the expression `(n > 0) - (n < 0)` is used, which evaluates to `1`, `-1` or `0`.
- `tolower()` from `<ctype.h>` makes the check case-insensitive.

## Sample output
### `vowel_consonant.c`
Output:
```
Enter an alphabet: E
'E' is a VOWEL
```

### `sign_check.c`
Output:
```
Enter a number: -8
-8 is NEGATIVE
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
