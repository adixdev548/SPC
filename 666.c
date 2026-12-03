#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 7; i++)
    {
        for(j = 1; j <= 15; j++)
        {
            if(j <= 5)
            {
                if(i == 1 || i == 4 || i == 7 || j == 1 || (j == 5 && i >= 4))
                    printf("* ");
                else
                    printf("  ");
            }
            else if(j <= 10)
            {
                if(i == 1 || i == 4 || i == 7 || j == 6 || (j == 10 && i >= 4))
                    printf("* "); 
                else
                    printf("  ");
            }
            else
            {
                if(i == 1 || i == 4 || i == 7 || j == 11 || (j == 15 && i >= 4))
                    printf("* ");
                else
                    printf("  ");
            }
        }
        printf("\n");
    }

    return 0;
}