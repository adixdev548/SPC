#include<stdio.h>
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    switch (n)
    {
    case 1: printf("n is 1");
    break;
    case 2: printf("n is 2");
    break;
    case 4:printf("n is 4");
    break;
    case 5:printf("n is 5");
    break;
    default:printf("mujhe kuch pata nhi chal rha");
    break;
    }

}