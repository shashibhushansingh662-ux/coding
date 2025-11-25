#include<stdio.h>
int main(){
    int num;
    printf("ENTer your divisible number :\n");
    scanf("%d",&num);

    if(num%10){
        printf("%d is divisible by 10\n",num);
    }
    else{
        printf("%d is not divisible by 10\n",num);
    }
    return 0;
}