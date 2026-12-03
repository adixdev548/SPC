#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(i ==j && i<=3 || i+j==6 && j>=3 || i>=3 && i<=5 && j==3  ){
                printf("* ");
            }else {
                printf("  ");
            }
        }
     printf("\n");
    }
}