#include <stdio.h>
#include <limits.h>

int main(void)
{
    printf("%-22s %s\n", "Data type", "Size (bytes)");
    printf("%-22s %zu\n", "char", sizeof(char));
    printf("%-22s %zu\n", "short int", sizeof(short int));
    printf("%-22s %zu\n", "int", sizeof(int));
    printf("%-22s %zu\n", "unsigned int", sizeof(unsigned int));
    printf("%-22s %zu\n", "long int", sizeof(long int));
    printf("%-22s %zu\n", "long long int", sizeof(long long int));
    printf("%-22s %zu\n", "float", sizeof(float));
    printf("%-22s %zu\n", "double", sizeof(double));
    printf("%-22s %zu\n", "long double", sizeof(long double));

    printf("\nint range          : %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int max   : %u\n", UINT_MAX);

    int a = 17, b = 5;
    printf("\nArithmetic with a=%d, b=%d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d  (integer division)\n", a / b);
    printf("a %% b = %d  (remainder)\n", a % b);
    printf("(float)a / b = %.2f\n", (float)a / b);
    return 0;
}
