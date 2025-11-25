#include<stdio.h>
int main(){
    int n;
    printf("enter a n\n");
    scanf("%d",&n);

        if(n%5==0){
            if(n%9==0){
                printf("%d is divisible by 5and9",n);
            }
            else{
                printf("%d is 5 divisible by but not 9",n);
            }
        }
        else{
            if(n%9==0){
                printf("%d is 9 divisible but not divisible by 5",n);
            }
            else{
                printf("%d is not divisible by 5 and 9 ");
            }
        }
    return 0;
}