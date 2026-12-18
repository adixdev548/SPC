/*
 * Lab 19-20: Calculate grades based on marks using if-else / else-if ladder,
 * and implement switch-case for displaying grade remarks.
 */
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        return 1;
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 75) {
        grade = 'B';
    } else if (marks >= 60) {
        grade = 'C';
    } else if (marks >= 50) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    printf("Grade: %c\n", grade);
    printf("Remark: ");

    switch (grade) {
        case 'A':
            printf("Outstanding Performance!\n");
            break;
        case 'B':
            printf("Very Good! Keep it up.\n");
            break;
        case 'C':
            printf("Good, can improve further.\n");
            break;
        case 'D':
            printf("Pass, needs more practice.\n");
            break;
        case 'F':
            printf("Fail, better luck next time.\n");
            break;
        default:
            printf("Unknown grade.\n");
    }

    return 0;
}
