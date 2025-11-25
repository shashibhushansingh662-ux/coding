#include<stdio.h>
int main(){
    int num;
    int reverse=0;
    printf("ENter your number:\n");
    scanf("%d",&num);

        while(num>0){
            int remainder=num%10;
            reverse=reverse*10+remainder;
            num=num/10;
        }
        printf("%d",reverse);
    return 0;
}