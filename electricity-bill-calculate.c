#include <stdio.h>
int main()
{
    int u, b;
    float s,t;
    printf("Enter Unit consumed: ");
    scanf("%d", &u);
    b = (u <= 100) ? u * 2 : (u <= 300) ? 100 * 2 + (u - 100) * 3
                         : (u <= 600)   ? 100 * 2 + 200 * 3 + (u - 300) * 5
                                        : (100 * 2 + 200 * 3 + 300 * 5 + (u - 600) * 7);

    s = (b <= 2000) ? 10 / 100 * b : 0;
    t = (b + s + 100);

    printf("Your Bill is: ");
    printf("%.2f", t);

    return 0; 
}
