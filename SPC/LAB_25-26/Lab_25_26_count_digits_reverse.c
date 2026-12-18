/*
 * Lab 25-26: Count the digits in a number and print the reverse of the number.
 */
#include <stdio.h>

int main() {
    long long num, temp, reversed = 0;
    int count = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    temp = (num < 0) ? -num : num;

    if (temp == 0) {
        count = 1;
        reversed = 0;
    } else {
        while (temp > 0) {
            int digit = temp % 10;
            reversed = reversed * 10 + digit;
            count++;
            temp /= 10;
        }
    }

    if (num < 0) {
        reversed = -reversed;
    }

    printf("Number of digits : %d\n", count);
    printf("Reversed number  : %lld\n", reversed);

    return 0;
}
