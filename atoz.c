#include<stdio.h>
int main(){

    char ch1='A';
    char ch2='Z';
    printf("enter a number");

    while(ch1<=ch2){
        printf("%c  ",ch1);
        ch1= ch1+1;
    }

    return 0;
}