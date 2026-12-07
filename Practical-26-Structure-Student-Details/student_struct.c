#include <stdio.h>

struct Student {
    int   roll;
    char  name[50];
    char  course[30];
    float marks;
};

int main(void)
{
    int n;
    struct Student s[50];

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll number : ");
        scanf("%d", &s[i].roll);
        printf("Name        : ");
        scanf("%49s", s[i].name);
        printf("Course      : ");
        scanf("%29s", s[i].course);
        printf("Marks       : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-6s %-15s %-10s %-6s\n", "Roll", "Name", "Course", "Marks");
    printf("---------------------------------------\n");
    for (int i = 0; i < n; i++)
        printf("%-6d %-15s %-10s %-6.1f\n", s[i].roll, s[i].name, s[i].course, s[i].marks);
    return 0;
}
