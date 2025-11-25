#include<stdio.h>
int main(){
    int num;
    int rev=0;
    int sum=0;
    printf("ENter your number:\n");
    scanf("%d",&num);

    int count=0;
    while(num>0){

        int rem=num%10;
        rev=rev*10+rem;
        sum=sum+rem;
        count++;

        num=num/10;
    }
    printf("rev=%d",rev);
    printf("sum=%d",sum);


    return 0;
}