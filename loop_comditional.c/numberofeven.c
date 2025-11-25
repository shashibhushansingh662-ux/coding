#include<stdio.h>
int main(){

    int a,b;
    int sum=0;

    printf("ENter your number:\n");
    scanf("%d%d",&a,&b,sum);

    while (a <= b){

        if(a%2==0){

            sum=sum + a;
        }


        a++;
    }
    printf("sum=%d\n",sum);
    return 0;
}