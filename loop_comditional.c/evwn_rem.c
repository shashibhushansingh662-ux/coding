#include<stdio.h>
int main(){

    int num;
    printf("ENter yournumber:\n");
    scanf("%d",&num);
    int count =0;
    int sum=0;

    while(num>0){
        int rem=num%10;
        if(rem%2==0){
            sum=sum+rem;
        }
        num=num/10;
    }
    printf("%d is sum even number\n",sum);
    return 0;
}