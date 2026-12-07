#include <stdio.h>

#define PI 3.14159
#define MAX_STUDENTS 60
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))
#define DEBUG

int main(void)
{
    float radius = 5.0f;

    printf("PI                 = %.5f\n", PI);
    printf("Max students       = %d\n", MAX_STUDENTS);
    printf("SQUARE(7)          = %d\n", SQUARE(7));
    printf("Area (radius %.1f) = %.2f\n", radius, AREA_CIRCLE(radius));

#ifdef DEBUG
    printf("[DEBUG] DEBUG macro is defined\n");
#endif

#undef DEBUG
#ifndef DEBUG
    printf("[INFO] DEBUG macro has been removed with #undef\n");
#endif

    /* Effect of comments: the next line is commented, so it never runs.
    printf("You will not see this line\n");
    */
    // printf("Neither will you see this one\n");

    printf("Predefined macros: file=%s line=%d\n", __FILE__, __LINE__);
    return 0;
}
