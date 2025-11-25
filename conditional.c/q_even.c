#include<stdio.h>
int main(){
    int num;
    int sum=0;

    while(1){
        printf("ENter your number:\n");
        scanf("%d",&num);

        if(num %2==0){

            sum=sum+num;
        }
        if(num<0){

            break;
        }


    }
    printf("positive even=%d\n",sum);




    return 0;
}