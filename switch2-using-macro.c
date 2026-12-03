#include<stdio.h>
int main(){
    #define y 25
    #define x 19
    int n;
    
    printf("Enter a number:");
    scanf("%d",&n);
    switch (n)
    {
    case 1: printf("n is 1");
    break;
    case 2: printf("n is 2");
    break;
    case x:printf("n is 19"); //also without defining as micro we can't use any
    // alphabet here it will show error 
    break;
    case y:printf("n is 25");
    break;
    default:printf("mujhe kuch pata nhi chal rha");
    break;
    }

    //float is not allow here 
}