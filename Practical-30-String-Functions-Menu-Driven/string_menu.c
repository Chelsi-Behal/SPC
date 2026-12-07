#include <stdio.h>
#include <string.h>
#include <ctype.h>

/* strrev() is not available in GCC/Linux, so it is written manually */
void reverse_string(char *s)
{
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        char t = s[i];
        s[i++] = s[j];
        s[j--] = t;
    }
}

int main(void)
{
    char s1[100], s2[100], temp[200];
    int choice;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. strlen  - length of a string\n");
        printf("2. strcpy  - copy a string\n");
        printf("3. strcat  - concatenate two strings\n");
        printf("4. strcmp  - compare two strings\n");
        printf("5. strrev  - reverse a string\n");
        printf("6. strupr / strlwr - change case\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", s1);
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                printf("Copied string (s2) = %s\n", s2);
                break;
            case 3:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                strcpy(temp, s1);
                strcat(temp, s2);
                printf("After strcat = %s\n", temp);
                break;
            case 4:
                printf("Enter two strings: ");
                scanf("%99s %99s", s1, s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are EQUAL\n");
                else if (strcmp(s1, s2) < 0)
                    printf("\"%s\" is smaller than \"%s\"\n", s1, s2);
                else
                    printf("\"%s\" is greater than \"%s\"\n", s1, s2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", s1);
                reverse_string(s1);
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Enter a string: ");
                scanf("%99s", s1);
                strcpy(s2, s1);
                for (int i = 0; s1[i]; i++) s1[i] = (char)toupper((unsigned char)s1[i]);
                for (int i = 0; s2[i]; i++) s2[i] = (char)tolower((unsigned char)s2[i]);
                printf("Uppercase = %s\nLowercase = %s\n", s1, s2);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 0);
    return 0;
}
