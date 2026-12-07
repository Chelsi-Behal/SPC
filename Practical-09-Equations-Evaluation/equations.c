#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t;          /* for V and S */
    double ea, eb, ec;       /* for T       */
    double b, p;             /* for H       */

    printf("Enter initial velocity u, acceleration a and time t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    double V = u + a * t;
    printf("(i)   V = u + at           = %.2f\n", V);

    double S = u * t + 0.5 * a * t * t;
    printf("(ii)  S = ut + 1/2 at^2    = %.2f\n", S);

    printf("Enter a, b and c for T = 2*a + sqrt(b) + 9c: ");
    scanf("%lf %lf %lf", &ea, &eb, &ec);
    double T = 2 * ea + sqrt(eb) + 9 * ec;
    printf("(iii) T = 2*a + sqrt(b)+9c = %.2f\n", T);

    printf("Enter b and p for H = sqrt(b^2 + p^2): ");
    scanf("%lf %lf", &b, &p);
    double H = sqrt(pow(b, 2) + pow(p, 2));
    printf("(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);
    return 0;
}
