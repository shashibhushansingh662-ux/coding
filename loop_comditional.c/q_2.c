#include<stdio.h>
int main(){
    int i=1;
    int num;
    printf("Enter your number :\n");
    scanf("%d",&num);

    while(i<=num){

        printf("*");

        i++;

    }

    return 0;
}