#include<stdio.h>
int main(){
    int arr[5];
   
    printf("Entr your number:\n");
     int count=0;
    int sum=0;

    for(int i=0; i<5; i++){
        scanf("%d",&arr[i]);
    
        sum=sum+arr[i];
        count++;
        
        
    }
    int ave=sum/count;
    printf("ave=%d",ave);



    return 0;
}