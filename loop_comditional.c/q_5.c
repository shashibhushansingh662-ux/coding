#include<stdio.h>
int main(){
    int num, last,fast;

    printf("Enter your number number;\n"); 
    scanf("%d",&num);
    last =num%10;

    fast=num;
    while(fast>=10){
        fast=fast/10;
    }
    printf("%d\n is last digit",last);
    printf("%d\n is fast digit ",fast);




    return 0;
}