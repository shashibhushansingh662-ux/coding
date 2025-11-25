#include<stdio.h>
int main(){
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);
    int count=0;
    int sum=0;
    int max=-99;
    int min=99;

    while(num<10){

    int rem=num%10;
    if(max<rem){
        max=rem;
    }
    if(min>rem){
        min=rem;
    }
    count++;

    num=num/10;
}
    int ave=sum/count;
    printf("ave=%d\n",ave);


    
    return 0;
}