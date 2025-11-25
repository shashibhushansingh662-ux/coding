#include<stdio.h>
int main(){
    int num;
    int count =0;
    int sum=0;
    printf("ENter your number:\n");
    scanf("%d",&num);
    int max=-99;
    int min=99;
    while(num>0){
        int rem=num%10;
        if(max<rem){
            max=rem;
        }
        if(min>rem){
            min=rem;
        }
        count++;
        sum=sum+rem;
        num=num/10;
    }
    printf("max digit =%d\n",max);
    printf("min digit=%d\n",min);
    int ave =sum/count ;
    printf("ave=%d\n",ave);
    return 0;
}