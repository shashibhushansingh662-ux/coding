#include<stdio.h>
int main(){
    int arr[5]={3,10,4,6,9};
    printf("Enter your element\n");
    for(int i=0;i<5;i++){
    scanf("%d",&arr[i]);

    }
    printf("\n");

    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(arr[i]<arr[j]){
                int temp =arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        printf("array element ");
    }
    for(int i=0; i<5; i++){
        printf("%d  ",arr[i]);
    }
    return 0;
}