#include<stdio.h>
int main(){
    double result,n,m;
    char op;
    scanf("%lf %c %lf",&n,&op,&m);
    switch(op){
        case '+': result = n+m;
        break;
        case '-': result= n-m;
        break ;
        case '*': result = n*m;
        break;
        case '/': result= n/m;
        break;
        default:
        return 0;


    }
    printf("%.2lf",result);
    return 0;
    
}