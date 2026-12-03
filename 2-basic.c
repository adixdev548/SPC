#include<stdio.h>
int main(){
    int c,r;
    printf("Enter number of Row: ");
    scanf("%d",&r);
    printf("Enter number of Column: ");
    scanf("%d",&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);

        }
       
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",arr[i][j]);

        }
        printf("\n");
    }
    return 0;
     
}