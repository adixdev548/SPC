/*
 * Lab 17-18: Evaluate the equations:
 * (i)   V = u + a*t
 * (ii)  S = u*t + 0.5*a*t^2
 * (iii) T = 2*a + sqrt(b + 9*c)
 * (iv)  H = sqrt(b^2 + p^2)
 */
#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter b, c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    V = u + a * t;
    S = (u * t) + (0.5 * a * t * t);
    T = (2.0 * a) + sqrt(b + 9.0 * c);
    H = sqrt((b * b) + (p * p));

    printf("\n--- Results ---\n");
    printf("(i)   V = %.4lf\n", V);
    printf("(ii)  S = %.4lf\n", S);
    printf("(iii) T = %.4lf\n", T);
    printf("(iv)  H = %.4lf\n", H);

    return 0;
}
