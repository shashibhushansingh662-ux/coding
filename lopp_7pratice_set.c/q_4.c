#include<stdio.h>
int main(){
    int num;
    int count=0;
    int sum=0;
    printf("ENter your number:\n");
    scanf("%d",&num);

    while(num>0){
        int rem=num%10;
        sum=sum+rem;
        count++;
        num=num/10;
    }
    printf("%d is sum of alldigit",sum);


    return 0;
}