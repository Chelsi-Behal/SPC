#include <stdio.h>

int global_count = 100;              /* global scope */

void show_scope(void)
{
    int local_count = 5;             /* local to this function */
    printf("Inside function : global_count = %d, local_count = %d\n",
           global_count, local_count);
}

int main(void)
{
    int   student_age   = 20;        /* snake_case naming */
    float studentHeight = 5.9f;      /* camelCase naming  */
    char  grade         = 'A';
    const double PI     = 3.14159265;

    printf("int   student_age   = %d\n", student_age);
    printf("float studentHeight = %.1f\n", studentHeight);
    printf("char  grade         = %c\n", grade);
    printf("const PI            = %.8f\n", PI);

    show_scope();

    {   /* inner block: shadows the outer variable */
        int student_age = 99;
        printf("Inner block     : student_age = %d (shadowing)\n", student_age);
    }
    printf("Outer block     : student_age = %d (unchanged)\n", student_age);

    global_count++;
    printf("global_count after increment = %d\n", global_count);
    return 0;
}
