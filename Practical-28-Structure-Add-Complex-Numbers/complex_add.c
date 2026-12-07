#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add_complex(struct Complex x, struct Complex y)
{
    struct Complex z;
    z.real = x.real + y.real;
    z.imag = x.imag + y.imag;
    return z;
}

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add_complex(c1, c2);

    printf("\n(%.1f %c %.1fi) + (%.1f %c %.1fi) = %.1f %c %.1fi\n",
           c1.real, c1.imag < 0 ? '-' : '+', c1.imag < 0 ? -c1.imag : c1.imag,
           c2.real, c2.imag < 0 ? '-' : '+', c2.imag < 0 ? -c2.imag : c2.imag,
           sum.real, sum.imag < 0 ? '-' : '+', sum.imag < 0 ? -sum.imag : sum.imag);
    return 0;
}
