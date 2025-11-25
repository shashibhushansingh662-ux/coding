#include<stdio.h>
int main(){
    char ch;
    printf("ENter your number:\n");
    scanf("%c",&ch);

    if((ch>'A'&&ch<'Y')||(ch>'a'&& ch<'y')){
        printf("character");
    }
    else{
        if(ch>'1'&& ch<'9'){
            printf("digit");
        }
        else{
            printf("spacla charater");
        }
    }

    return 0;
}