#include <stdio.h>

int global_var = 50;                 /* defined here, used via extern below */

void auto_demo(void)
{
    auto int a = 0;                  /* re-created on every call */
    a++;
    printf("auto     a = %d\n", a);
}

void static_demo(void)
{
    static int s = 0;                /* initialised once, value retained */
    s++;
    printf("static   s = %d\n", s);
}

void extern_demo(void)
{
    extern int global_var;           /* refers to the global defined above */
    global_var += 10;
    printf("extern   global_var = %d\n", global_var);
}

int main(void)
{
    printf("--- auto vs static (called 3 times) ---\n");
    for (int i = 0; i < 3; i++) {
        auto_demo();
        static_demo();
    }

    printf("\n--- register ---\n");
    register int r;
    int total = 0;
    for (r = 1; r <= 5; r++)
        total += r;
    printf("register loop counter sum = %d\n", total);

    printf("\n--- extern ---\n");
    extern_demo();
    extern_demo();
    return 0;
}
