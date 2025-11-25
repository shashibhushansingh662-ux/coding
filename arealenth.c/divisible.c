#include<stdio.h>
int main(){
    int n;
    printf("enter a digit number\n");
    scanf("%d",&n);
    if(n%5==0 && n%3==0){
        printf("a number is divisible by 5,3");
    }
    else{
        printf("a number is not divisible by 5,3");
    }
    return 0;
}