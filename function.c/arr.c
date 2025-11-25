#include<stdio.h>
int main(){
    int size;
    printf("size\n");
    scanf("%d",&size);

    int arr [size];
    int sum=0;

    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i=0; i<size; i++){
        sum=sum+arr[i];
    }


        printf("%d",sum);
    

    
    
}