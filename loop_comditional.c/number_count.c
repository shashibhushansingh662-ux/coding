#include<stdio.h>
int main(){
    int num;

    int count=0;

    printf("ENter your number:\n");
    scanf("%d",&num);

    while(num>0){

        count++;

        num=num/10;
    }
    printf("count=%d\n",count );



    return 0;
}