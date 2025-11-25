#include<stdio.h>
int main(){

    int row , column;
    printf("Enter your number \n");
    scanf("%d%d",&row,&column);

    printf("Enter your element \n");

    int arr[row][column];

    
    for (int i=0 ; i<row ; i++){
        for(int j=0; j<column; j++){
            scanf("%d",&arr[i][j]); 

           
        }
    }
    int sum =0; 


    printf("array enlument \n");
    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
             sum =sum+arr[i][j];

      
        }
       
    }
     printf("sum = %d ",sum);

     
    return 0;
}