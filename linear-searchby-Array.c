#include <stdio.h>
int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int key;
    int found = 0;
    scanf("%d", &key);
    for (int i = 0; i < 5; i++)
    {
        if (a[i] == key)
        {
            found = 1;
            break;
        }}
        if (found == 1)
        {
            printf("Found");
        }
        else
        {
            printf("sorry\nNot Found");
        }   
    
    return 0;
}