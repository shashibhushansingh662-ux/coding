#include<stdio.h>
int main(){
    int num1;
    int num2;
    printf("Enter your number\n");
    scanf("%d%d",&num1,&num2);

    char ch;
    printf("input +,-,*,/,%%");
    scanf(" %c",&ch);

    switch(ch){
        case '+':
        printf("%d\n ",num1+num2);
        break;

        case '-':
        printf("%d\n ",num1-num2);
        break;

        case '*':
        printf("%d\n",num1*num2);
        break;

        case '/':
        printf("%d",num1/num2);
        break;

        case '%':
        printf("%d",num1%num2);
        default:
        printf("invalid number"); 
    }
    return 0;
}