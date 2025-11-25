#include<stdio.h>
int main(){
    int size;
    printf("Enter your number \n");
    scanf("%d",&size);

    int arr[size];

    printf("Enter your elrment \n");

    for(int i=0; i<size ; i++){
        scanf("%d",&arr[i]);
    }
    printf("array eliment\n ");
    
    for(int i=0; i<size; i++){
        printf("%d",arr[i]);
    }
    return 0;
}