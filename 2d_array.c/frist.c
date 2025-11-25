#include<stdio.h>
int main(){
    int r,c;
    printf("Enter your element \n");
    scanf("%d%d",&r,&c);

    int arr[2][3];

    printf("array element \n");

    for(int i=0 ; i<2; i++){
        for(int j=0; j<3; j++){
            scanf("%d",&arr[i][j]);
        }
    }


    printf("Enter your number \n");
    for(int i=0 ; i<2; i++){
        for(int j=0; j<3; j++){
            printf("%d   ",arr[i][j]);
        }
     }
     printf("\n");
     return 0;
}