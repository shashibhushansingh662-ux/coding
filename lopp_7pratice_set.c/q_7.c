#include<stdio.h>
int main(){
    int min=9999;
            int max=-999;

    int sum=0;
    int count=0;


    while(count<=10){
               printf("ENter your %d number:\n",count);

       int num;
    scanf("%d",&num);
        if(max<num){
            max=num;
        }
        if(min>num){
            min=num;
        }
        sum=sum+num;
        count ++;
    }
    printf("max=%d",max);
    printf("min=%d",min);
    int ave =sum/count;

    printf("ave=%d\n",ave);


    return 0;
}