#include<stdio.h>
int main(){
    char ch1='A';
    char ch2='E';
    while (ch2>=ch1){
        printf("%c\n",ch2);
        ch2=ch2-1;
    }
    return 0;
}