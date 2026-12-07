#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha((unsigned char)ch)) {
        printf("'%c' is not an alphabet\n", ch);
        return 1;
    }

    switch (tolower((unsigned char)ch)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' is a VOWEL\n", ch);
            break;
        default:
            printf("'%c' is a CONSONANT\n", ch);
    }
    return 0;
}
