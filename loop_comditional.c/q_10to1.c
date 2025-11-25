#include<stdio.h>
int main(){

    int num;
    int n=1;

    printf("ENert your number:\n");
    scanf("%d",&num);

    while(num>= n){

        if(num==2){

            break;
            
        }
        printf("num=%d\n ",num);

        num--;
    }







    return 0;
}