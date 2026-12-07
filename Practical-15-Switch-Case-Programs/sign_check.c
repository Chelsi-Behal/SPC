#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:
            printf("%d is POSITIVE\n", n);
            break;
        case -1:
            printf("%d is NEGATIVE\n", n);
            break;
        default:
            printf("The number is ZERO\n");
    }
    return 0;
}
