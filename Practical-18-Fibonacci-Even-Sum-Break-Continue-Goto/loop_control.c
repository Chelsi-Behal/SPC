#include <stdio.h>

int main(void)
{
    /* continue: skip multiples of 3 */
    printf("continue (skip multiples of 3): ");
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0)
            continue;
        printf("%d ", i);
    }

    /* break: stop when i becomes 6 */
    printf("\nbreak (stop at 6)             : ");
    for (int i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    /* goto: leave nested loops at once */
    printf("\ngoto (leave nested loops)     : ");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            if (i * j == 12)
                goto found;
            printf("%d ", i * j);
        }
    }
found:
    printf("\n(jumped out of both loops when i*j == 12)\n");
    return 0;
}
