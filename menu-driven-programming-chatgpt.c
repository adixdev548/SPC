#include<stdio.h>
int main(){
    int choose;
    int a,b ;
    printf("1. Addition\n2. subtract\n3. Multiplication\n");
    scanf("%d",&choose);
     printf("Enter two number:");
     scanf("%d %d",&a,&b);
     switch (choose)
     {
      case 1: printf("%d",a+b);
      break;
      case 2: printf("%d",a-b);
      break;
      case 3: printf("%d",a*b);
      break;
      default: printf("Invalid Choose");
      

     }
     return 0;

}