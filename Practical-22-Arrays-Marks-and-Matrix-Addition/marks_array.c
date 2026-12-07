#include <stdio.h>

int main(void)
{
    int n;
    int marks[100];

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    int total = 0, high = marks[0], low = marks[0];
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > high) high = marks[i];
        if (marks[i] < low)  low  = marks[i];
    }

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", (float)total / n);
    printf("Highest marks = %d\n", high);
    printf("Lowest marks  = %d\n", low);
    return 0;
}
