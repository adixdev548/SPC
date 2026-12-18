/*
 * Lab 15-16: Find the maximum of three numbers using the ternary operator,
 * and perform type casting between int, float, and char types.
 */
#include <stdio.h>

int main() {
    int n1, n2, n3, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum of %d, %d, and %d is: %d\n\n", n1, n2, n3, max);

    // Type casting demonstrations
    int num = 7, den = 2;
    float exactDiv = (float)num / den; // Explicit int -> float cast
    int truncated = (int)exactDiv;     // Explicit float -> int cast
    int asciiVal = 65;
    char ch = (char)asciiVal;          // Explicit int -> char cast
    int backToInt = (int)'Z';          // Explicit char -> int cast

    printf("--- Type Casting ---\n");
    printf("int to float : (float)%d / %d = %.2f\n", num, den, exactDiv);
    printf("float to int : (int)%.2f = %d\n", exactDiv, truncated);
    printf("int to char  : (char)%d = '%c'\n", asciiVal, ch);
    printf("char to int  : (int)'Z' = %d\n", backToInt);

    return 0;
}
