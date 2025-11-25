#include<stdio.h>
int main(){

    int num,last,first;
    printf("Enter your number:\n");
    scanf("%d",&num,last,first);

    last =num%10;
    printf("%d is last digit\n",last);

    first=num;
    while(first>=10){

        first=first/10;
    }
    printf("%d is first digit\n",first);


    return 0;
}