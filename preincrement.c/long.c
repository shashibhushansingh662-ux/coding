#include<stdio.h>
int main(){
    int num;
    printf("enter a positive even\n");
    scanf("%d",&num);
    if(num>0&&num%2==0){
        printf("the number is positive or even");
    }
    else{
        printf("the number is not positive or even");
    }
    return 0;
}