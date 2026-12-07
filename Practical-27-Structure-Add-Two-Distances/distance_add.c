#include <stdio.h>

struct Distance {
    int   feet;
    float inch;
};

struct Distance add_distance(struct Distance d1, struct Distance d2)
{
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    while (sum.inch >= 12.0f) {      /* 12 inch = 1 foot */
        sum.inch -= 12.0f;
        sum.feet++;
    }
    return sum;
}

int main(void)
{
    struct Distance d1, d2, result;

    printf("Enter first distance (feet inch): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %f", &d2.feet, &d2.inch);

    result = add_distance(d1, d2);

    printf("\n%d' %.1f\"  +  %d' %.1f\"  =  %d' %.1f\"\n",
           d1.feet, d1.inch, d2.feet, d2.inch, result.feet, result.inch);
    return 0;
}
