#include<stdio.h>
int main(){
    // int marks[5]= {25,35,56,20,83};

    // printf("ENter your marks\n");

    // for(int i=0; i<5; i++){
    //     if(marks[i]<30){
    //         printf(" fail marks=%d  ",marks[i]);
    //     }
    // Question even numbwe
    int arr[4]={4,5,6,9};
    printf("Enter your number:\n");

    for(int i=0; i<4; i++){
        if(arr[i]%2==0){
            printf("even number=%d \n",arr[i]);
        }
    
    }
    return 0;
}