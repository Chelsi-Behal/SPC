#include <stdio.h>

int main(void)
{
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 1;
    }

    /* if-else ladder to find the grade */
    if (marks >= 90)       grade = 'A';
    else if (marks >= 80)  grade = 'B';
    else if (marks >= 70)  grade = 'C';
    else if (marks >= 60)  grade = 'D';
    else if (marks >= 40)  grade = 'E';
    else                   grade = 'F';

    printf("Marks = %.2f  ->  Grade = %c\n", marks, grade);

    /* switch-case to display the remark */
    switch (grade) {
        case 'A': printf("Remark: Outstanding\n");        break;
        case 'B': printf("Remark: Excellent\n");          break;
        case 'C': printf("Remark: Very Good\n");          break;
        case 'D': printf("Remark: Good\n");               break;
        case 'E': printf("Remark: Satisfactory\n");       break;
        case 'F': printf("Remark: Fail - Try again\n");   break;
        default:  printf("Remark: Unknown grade\n");
    }
    return 0;
}
