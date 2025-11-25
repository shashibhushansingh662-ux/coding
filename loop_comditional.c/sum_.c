#include<stdio.h>
int main(){
    int num;

    printf("ENter your number:\n");
    scanf("%d",&num);

    int sum=0;
    int count=0;

    while(num>0){

        int rem=num%10;

        sum=sum+rem;
        count++;
        num=num/10;

    }
    printf("%d is sum\n",sum);
     printf("%d is count\n",count);
    

    return 0;
}