/*
 * Lab 13-14: Perform arithmetic, relational, logical, assignment,
 * increment/decrement, and bitwise operations.
 */
#include <stdio.h>

int main() {
    int a = 12, b = 5;

    printf("Initial values: a = %d, b = %d\n\n", a, b);

    // 1. Arithmetic Operators
    printf("1. Arithmetic: a+b=%d, a-b=%d, a*b=%d, a/b=%d, a%%b=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational Operators
    printf("2. Relational: a>b is %d, a<b is %d, a==b is %d, a!=b is %d\n",
           a > b, a < b, a == b, a != b);

    // 3. Logical Operators
    printf("3. Logical: (a>5 && b<10) is %d, (a<5 || b<10) is %d, !(a==b) is %d\n",
           (a > 5 && b < 10), (a < 5 || b < 10), !(a == b));

    // 4. Assignment Operators
    int c = a;
    c += b;
    printf("4. Assignment: c = a; c += b -> c = %d\n", c);

    // 5. Increment / Decrement Operators
    int x = 10;
    printf("5. Increment/Decrement: x=%d, ++x=%d, x++=%d, after x=%d\n",
           10, ++x, x++, x);

    // 6. Bitwise Operators
    printf("6. Bitwise: a&b=%d, a|b=%d, a^b=%d, ~a=%d, a<<1=%d, a>>1=%d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);

    return 0;
}
