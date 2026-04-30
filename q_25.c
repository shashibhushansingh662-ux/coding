#include<stdio.h>
int main(){
    int size;
    printf("Enter your size");
    scanf("%d",&size);

    int arr[size];
    int mult=1;
    printf("Enter your number:\n");

    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);

       
    }
    for(int i=0; i<size; i++){

        if(arr[i] % 2==0){
            mult=mult*arr[i];
        }
    }
    

    printf("mult=%d",mult);
    return 0;
}