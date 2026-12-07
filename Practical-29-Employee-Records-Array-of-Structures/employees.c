#include <stdio.h>

#define N 5

struct Employee {
    int   id;
    char  name[50];          /* array within structure */
    float salary[3];         /* array within structure: basic, HRA, DA */
};

int main(void)
{
    struct Employee emp[N];  /* array of structures */

    for (int i = 0; i < N; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID                  : ");
        scanf("%d", &emp[i].id);
        printf("Name                : ");
        scanf("%49s", emp[i].name);
        printf("Basic, HRA and DA   : ");
        scanf("%f %f %f", &emp[i].salary[0], &emp[i].salary[1], &emp[i].salary[2]);
    }

    printf("\n%-5s %-12s %10s %10s %10s %12s\n",
           "ID", "Name", "Basic", "HRA", "DA", "Gross");
    printf("-------------------------------------------------------------------\n");
    for (int i = 0; i < N; i++) {
        float gross = emp[i].salary[0] + emp[i].salary[1] + emp[i].salary[2];
        printf("%-5d %-12s %10.2f %10.2f %10.2f %12.2f\n",
               emp[i].id, emp[i].name,
               emp[i].salary[0], emp[i].salary[1], emp[i].salary[2], gross);
    }
    return 0;
}
