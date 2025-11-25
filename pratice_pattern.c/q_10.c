#include<stdio.h>
int main(){
    char ch1 ='A';
    char ch2 ='B';
    printf("Enter your number:\n");
    scanf("%c%c",&ch1,&ch2);

    int sum =ch1+ch2;
    printf("sum =%d\n",sum);
    return 0;
}