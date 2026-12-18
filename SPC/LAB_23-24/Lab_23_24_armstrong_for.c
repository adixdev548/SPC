/*
 * Lab 23-24: Check whether a number is an Armstrong number using a for loop.
 */
#include <stdio.h>
#include <math.h>

int main() {
    int num, temp, digits = 0, rem;
    int sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    // Count digits using for loop
    for (temp = num; temp != 0; temp /= 10) {
        digits++;
    }
    if (num == 0) digits = 1;

    // Calculate sum of digits raised to power 'digits'
    for (temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += (int)round(pow(rem, digits));
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
