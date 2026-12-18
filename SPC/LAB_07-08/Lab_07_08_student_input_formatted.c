/*
 * Lab 7-8: Take user input of name, age, and marks in three subjects.
 * Print the details in a formatted way.
 */
#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, average;

    printf("Enter student name: ");
    scanf(" %49[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\n--- Student Report ---\n");
    printf("Name      : %s\n", name);
    printf("Age       : %d years\n", age);
    printf("Subject 1 : %.2f\n", m1);
    printf("Subject 2 : %.2f\n", m2);
    printf("Subject 3 : %.2f\n", m3);
    printf("Total     : %.2f\n", total);
    printf("Average   : %.2f%%\n", average);

    return 0;
}
