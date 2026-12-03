#include<stdio.h>
int pri(int a,int b){
    // printf("Hello world");
    
    return a-b;
}

int main(){
    int a,b;
    scanf("%d %d",&a,&b);

  printf("%d", pri(a,b)); //calling of function
return 0;

}