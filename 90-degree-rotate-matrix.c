#include<stdio.h>
int main(){
    int n;
    printf("Enter number of row \ column : ");
    scanf("%d",&n);

    printf("Enter all Enter all Elemenet of the arry: \n");
    int arr[n][n];
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            scanf("%d",&arr[i] [j]);

        }
    }
printf("\n");
//traspose
for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            //swap 
           int temp = arr[i][j];
           arr[i][j]= arr[j][i];
           arr[j][i]= temp;


        }
       
    }
    //rotate
     




// output
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        printf("%d ",arr[j][i]);
    }
    printf("\n");
}



}