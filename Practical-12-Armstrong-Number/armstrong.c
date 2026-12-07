#include <stdio.h>

int count_digits(int n)
{
    int c = 0;
    for (; n > 0; n /= 10)
        c++;
    return c;
}

int is_armstrong(int n)
{
    int digits = count_digits(n), sum = 0, temp;

    for (temp = n; temp > 0; temp /= 10) {
        int d = temp % 10, power = 1;
        for (int k = 0; k < digits; k++)
            power *= d;
        sum += power;
    }
    return sum == n;
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (is_armstrong(n))
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is NOT an Armstrong number\n", n);

    printf("Armstrong numbers from 1 to 1000: ");
    for (int i = 1; i <= 1000; i++)
        if (is_armstrong(i))
            printf("%d ", i);
    printf("\n");
    return 0;
}
