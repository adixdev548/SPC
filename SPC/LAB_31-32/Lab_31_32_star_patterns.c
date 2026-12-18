/*
 * Lab 31-32: Print the two star patterns (6 rows each):
 * a) Left-aligned right triangle of stars
 * b) Right-aligned right triangle of stars
 */
#include <stdio.h>

int main() {
    int rows = 6, i, j, space;

    printf("Pattern a):\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    printf("\nPattern b):\n");
    for (i = 1; i <= rows; i++) {
        for (space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
