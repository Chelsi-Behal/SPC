# Practical 16 — Printing Star Patterns using Nested Loops

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 31–32

## Objective
Write programs to print star patterns: (a) left-aligned right-angled triangle, (b) right-aligned triangle. A pyramid is added as a bonus pattern.

## Files
- `star_patterns.c`

## Compile and run
```bash
gcc -Wall star_patterns.c -o star_patterns && ./star_patterns
```

## Concepts
- The **outer loop** controls rows, the **inner loop** controls columns (stars/spaces) in each row.
- Left triangle: row `i` has `i` stars.
- Right-aligned triangle: row `i` has `n - i` spaces followed by `i` stars.
- Pyramid: row `i` has `n - i` spaces followed by `2i - 1` stars.

## Sample output
### `star_patterns.c`
Output:
```
Pattern (a)
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 

Pattern (b)
          * 
        * * 
      * * * 
    * * * * 
  * * * * * 
* * * * * * 

Bonus: Pyramid
     *
    ***
   *****
  *******
 *********
***********
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
