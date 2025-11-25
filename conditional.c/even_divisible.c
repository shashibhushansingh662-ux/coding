#include<stdio.h>
int main(){
    int num;
    printf("enter a num\n");
    scanf("%d",&num);

        if(num%2==0){
            if(num%4==0){
                printf("%d is a divisible by 4and even",num);
            }
            else{
                printf("%d is not divisible by 4and even",num);
            }
        }
        else{
            if(num%3==0){
                printf("%d  is divisible by 3",num);
            }
            else{
                printf("%d is not divisible by 3",num);
            }
        }
    return 0;
}