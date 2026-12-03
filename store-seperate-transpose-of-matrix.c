#include<stdio.h>
int main(){
    int r,c;
   
    printf("Enter number of row: ");
    scanf("%d",&r);
    printf("Enter Number of Column: ");
    scanf("%d",&c);
    printf("Enter all Enter all Elemenet of the arry: \n");
    int arr[r][c];
    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            scanf("%d",&arr[i] [j]);

        }
    }
printf("\n");
 int brr[r][c];
for (int i=0;i<c;i++){
        for (int j=0;j<r;j++){
            // printf("%d ",arr[j][i]);
            brr[i][j]=arr[j][i];


        }
        printf("\n");
    }
    //printing brr 
    for(int i=0;i<c;i++){
         for (int j=0;j<r;j++){
            printf("%d ",brr[i][j]);
         }
         printf("\n");
         
    }




}