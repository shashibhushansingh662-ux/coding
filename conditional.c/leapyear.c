#include<stdio.h>
int main(){
    int num;
    printf("enter a number\n");
    scanf("%d",&num);
    if(num%4==0){
        if(num%100==0){
            if(num%400==0){
                printf("%d is leap year",num);
            }
            else{
                printf("%d is not a leap year",num); 
        }
    }
    else{
        printf("%d is leap year",num);
    }
}
else{
    printf("%d is not aleap year",num);
}   
    return 0;
}