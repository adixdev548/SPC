/*
 * Lab 29-30: Using switch-case statement:
 * (i)  Check whether an input alphabet is a vowel or consonant.
 * (ii) Check whether a number is positive, negative, or zero.
 */
#include <stdio.h>

int main() {
    char ch;
    int num;

    // Part (i): Vowel or Consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("'%c' is a Vowel.\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n", ch);
        }
    } else {
        printf("'%c' is not an alphabet.\n", ch);
    }

    // Part (ii): Positive, Negative, or Zero using switch-case
    printf("\nEnter an integer: ");
    scanf("%d", &num);

    switch ((num > 0) - (num < 0)) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case -1:
            printf("%d is Negative.\n", num);
            break;
        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}
