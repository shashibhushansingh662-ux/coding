#include<stdio.h>
int main(){

    int row; 
    int column;

    printf("Enter your number \n");
    scanf("%d%d",&row,&column);

    int arr[row ][column];

    printf("Enter your element \n");

    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
            scanf("%d",&arr[i][j]);
            
        }
    }

    printf("Array element \n");;

    for(int i=0 ; i<row ; i++){
        for(int j=0; j<column; j++){

            printf("%d  ",arr[i][j]); 
        }

        printf("\n");
    }
    return 0; 
}