#include<stdio.h>
int main(){
    char ch1='Z';
    char ch2='A';

    while(ch1>=ch2);
    printf("ch1=%c\n",ch1);
    ch1=ch1+1;
    return 0;
}