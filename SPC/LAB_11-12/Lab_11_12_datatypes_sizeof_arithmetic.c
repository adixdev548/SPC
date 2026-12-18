/*
 * Lab 11-12: Demonstrate different data types and type modifiers.
 * Print sizes using sizeof() and perform sample arithmetic operations.
 */
#include <stdio.h>

int main() {
    short int s = 10;
    int i = 25;
    long int l = 100000L;
    unsigned int u = 50U;
    float f = 12.5f;
    double d = 45.75;
    char c = 'C';

    printf("--- Sizes of Data Types & Modifiers (in bytes) ---\n");
    printf("char          : %zu byte\n", sizeof(c));
    printf("short int     : %zu bytes\n", sizeof(s));
    printf("int           : %zu bytes\n", sizeof(i));
    printf("long int      : %zu bytes\n", sizeof(l));
    printf("unsigned int  : %zu bytes\n", sizeof(u));
    printf("float         : %zu bytes\n", sizeof(f));
    printf("double        : %zu bytes\n", sizeof(d));

    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("i + s = %d\n", i + s);
    printf("i - s = %d\n", i - s);
    printf("i * s = %d\n", i * s);
    printf("i / s = %d (integer division)\n", i / s);
    printf("i %% s = %d (modulus)\n", i % s);
    printf("d / f = %.2f\n", d / f);

    return 0;
}
