#include<stdio.h>
int main(){

    int i=1;
    int num=10;
    int sum=0;
    do{
        sum=sum+i;
        i++;
    }while(i<=num);

    printf("sum=%d",sum);





    return 0;
}