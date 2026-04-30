#include<stdio.h>
int main(){
    int size;
    printf("Enter your number:\n");
    scanf("%d",&size);
    int arr[size];
    int sum = 0;

    printf("Enter your number:\n");

    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
        sum = sum+arr[i];
    }

    printf("element =%d ",sum);

    
    return 0;
}