#include<stdio.h>
int main(){
    int arr[4];
    printf("ENter your number:\n");

    int sum=0;

    for(int i=0; i<4; i++){
        scanf("%d",&arr[i]);

        sum=sum+arr[i];
    }
    printf("array sum of element\n");

    printf("%d  ",sum);
    return 0;
}