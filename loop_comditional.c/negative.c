#include<stdio.h>
int main(){

    int num;
    int sum=0;

    while(1){
        printf("ENter your number:\n");
        scanf("%d",&num);

        if(num<0){
            break;
        }
        sum=sum+num;

    }
    printf("positive of sum   number =%d\n",sum);



    return 0;
}