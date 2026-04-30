#include<stdio.h>
int main(){

    int arr[5];
    int sum=0; 

    printf("Enter your element \n");

    for(int i=0 ; i<5; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter your sum:\n");
    for(int i=0; i<5; i++) {
        sum = sum+arr[i];

    }

    printf("sum=%d",sum);
    return 0;
}