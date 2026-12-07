#include <stdio.h>

int main(void)
{
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    /* ---------- Type casting ---------- */
    printf("\n--- Type casting ---\n");

    int   i = 7, j = 2;
    float f = 9.75f;
    char  ch = 'A';

    printf("i / j            = %d  (integer division)\n", i / j);
    printf("(float)i / j     = %.2f  (int -> float)\n", (float)i / j);
    printf("(int)f           = %d  (float -> int, fraction lost)\n", (int)f);
    printf("(int)ch          = %d  (char -> ASCII code)\n", (int)ch);
    printf("(char)(ch + 2)   = %c  (int -> char)\n", (char)(ch + 2));
    printf("(char)100        = %c\n", (char)100);
    printf("(float)ch        = %.1f\n", (float)ch);
    return 0;
}
