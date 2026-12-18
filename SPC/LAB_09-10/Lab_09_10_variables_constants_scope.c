/*
 * Lab 9-10: Declare variables of different types (int, float, char) and constants.
 * Assign values, print them, and demonstrate naming conventions and scope.
 */
#include <stdio.h>

// Global variable (accessible throughout the file)
int globalCounter = 100;

void showScope() {
    // Local variable inside showScope()
    int localVar = 50;
    printf("Inside showScope() -> globalCounter: %d, localVar: %d\n", globalCounter, localVar);
}

int main() {
    // Valid camelCase and snake_case naming conventions
    int studentRollNo = 101;
    float cgpa_score = 8.95f;
    char sectionGrade = 'A';
    const int MAX_MARKS = 100; // Constant variable (cannot be modified)

    printf("Student Roll No : %d\n", studentRollNo);
    printf("CGPA Score      : %.2f\n", cgpa_score);
    printf("Section Grade   : %c\n", sectionGrade);
    printf("Constant Max    : %d\n", MAX_MARKS);
    printf("Global Counter  : %d\n", globalCounter);

    // Block scope demonstration
    {
        int blockVar = 25;
        printf("Inside inner block -> blockVar: %d\n", blockVar);
    }

    showScope();
    return 0;
}
