#include<stdio.h>
int main(){
    int num;
    printf("Enter your number\n");
    scanf("%d",&num);

    int i=1; 


    while(i<=10){
        printf("%d*%d=%d",num, i,num*i);

        i++;

        printf("\n");

    }
    return 0;
}