#include <stdio.h>

int main(void)
{
    int n;
    long long first = 0, second = 1, next;

    printf("How many terms? ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (int i = 1; i <= n; i++) {
        printf("%lld", first);
        if (i < n)
            printf(", ");
        next   = first + second;
        first  = second;
        second = next;
    }
    printf("\n");
    return 0;
}
