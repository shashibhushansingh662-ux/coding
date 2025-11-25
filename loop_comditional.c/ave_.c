#include<stdio.h>
int main(){
    int i=1;
    int num;
    printf("Enter your number:\n");
    scanf("%d",&num);
    int sum=0;
    int count=0;

    while(i <=num){
       
        count++;
    sum=sum+num;
        i++;
    }
    printf("sum=%d\n",sum);
    printf("count=%d",count);

    int ave=sum/count;

    printf("ave=%d",ave);

    return 0;
}