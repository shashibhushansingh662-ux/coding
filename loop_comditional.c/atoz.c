#include<stdio.h>
int main(){
    char ch='a';  // s.p;
    char ch2='z'; //c.p;

    while(ch<=ch2){
        printf("%c\n",ch);

        ch=ch+1;
    }
    return 0;
}