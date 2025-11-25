#include<stdio.h>
int main(){
    int year;
    printf("ENter your leap year:\n");
    scanf("%d",&year);
    
        if(year%4==0){
            printf("%d is leap year",year);
        }
        else if(year%100==0){
            printf("%d is not leap year",year);
        }
        else{
            printf("%d is leap year",year);
        }
    return 0;
}