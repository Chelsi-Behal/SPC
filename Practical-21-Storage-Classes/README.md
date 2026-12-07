# Practical 21 — Storage Classes: auto, static, register and extern

**Course:** 26CSE0105 — Structured Programming Concepts  |  **Lectures:** 41–42

## Objective
Experiment with auto, static, register and extern variables.

## Files
- `storage_classes.c`

## Compile and run
```bash
gcc -Wall storage_classes.c -o storage_classes && ./storage_classes
```

## Concepts
- **auto** – default for local variables; created on function entry, destroyed on exit.
- **static** – local scope but the value is *retained* between function calls; initialised only once.
- **register** – hints that the variable be kept in a CPU register (fast access); its address cannot be taken.
- **extern** – declares a global variable defined elsewhere (another file or later in the same file).

## Sample output
### `storage_classes.c`
Output:
```
--- auto vs static (called 3 times) ---
auto     a = 1
static   s = 1
auto     a = 1
static   s = 2
auto     a = 1
static   s = 3

--- register ---
register loop counter sum = 15

--- extern ---
extern   global_var = 60
extern   global_var = 70
```

## Result
The program was written, compiled with GCC and executed successfully. The output matches the expected result.
