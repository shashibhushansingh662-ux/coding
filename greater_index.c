#include<stdio.h>
int main(){

    int arr[7]={4,5,7,8,6,8,9};

    int x=4;
    int count=0;

    // for(int i=0; i<6; i++){
    //     if(arr[i]>x){
    //         count++;
    //     }

    // }

    // printf("array element \n");

    // for(int i=0; i<6; i++){
    //     printf("%d ",x,count);
    // }
    for(int i=0; i<6; i++){
        if(arr[i]>x){
            count++;
        }
    }
    printf("greater number=%d",count,x);

    return 0; 
}