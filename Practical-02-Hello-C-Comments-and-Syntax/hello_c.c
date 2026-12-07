/*
 * Program : Hello, C!
 * Purpose : Demonstrate comments, main() and basic syntax
 */
#include <stdio.h>

int main(void)   // execution starts here
{
    printf("Hello, C!\n");               // prints text and moves to next line
    printf("C is case-sensitive.\n");
    printf("Tab:\tafter tab\n");         // escape sequence \t
    printf("Quote: \"C language\"\n");   // escape sequence \"

    /* printf("This line is commented out and will NOT run\n"); */

    return 0;   // 0 = successful termination
}
