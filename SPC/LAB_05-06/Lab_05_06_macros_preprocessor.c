/*
 * Lab 5-6: Program using macros and preprocessor directives (#define, #include)
 * and demonstrating the effect of comments.
 */
#include <stdio.h>

#define PI 3.14159
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;
    /* The line below uses the macro CIRCLE_AREA which expands at preprocessing time.
       Any code inside comments is ignored by the compiler. */
    // radius = 10.0; // Commented out so radius remains 5.0

    printf("Value of PI: %.5f\n", PI);
    printf("Area of circle with radius %.2f = %.2f\n", radius, CIRCLE_AREA(radius));
    return 0;
}
