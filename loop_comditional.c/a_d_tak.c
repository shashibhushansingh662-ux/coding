#include<stdio.h>
int main(){
    char ch1='a';
    char ch2='d';
    while(ch1<=ch2){
        printf("%c\n",ch1);
        ch1=ch1+1;
    }
    return 0;
}