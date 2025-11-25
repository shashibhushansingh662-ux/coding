#include<stdio.h>
int main(){
    char ch2='Z';
    char ch='A';

    while (ch2>=ch)
    {
    printf("%c\n",ch2);
    ch2--;
    }
    
    return 0;
}