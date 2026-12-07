#include <stdio.h>

long long factorial(int n);
int  is_prime(int n);
void swap(int *x, int *y);

int main(void)
{
    int n, p, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    printf("%d is %s\n", p, is_prime(p) ? "a prime number" : "not a prime number");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After  swap: a = %d, b = %d\n", a, b);
    return 0;
}

long long factorial(int n)
{
    long long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int is_prime(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
