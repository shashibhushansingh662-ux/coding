#include<stdio.h>
void intput(int size int arr[size]){
    printf("Enter your number:\n");
    for(int i=0; i<size; i++){
        scanf("%d",&arr[i]);
    }
}
void output(int size, int arr[]){
    for(int i=0; i<size; i++){
        printf("%d  ",arr[i]);
    }
}

int main(){
    int size; 
    printf("size:");
    scanf("%d",&size);
}