#include<stdio.h>
int main(){
    int num1;
    int num2;

    printf("ENter your number:\n");
    scanf("%d%d",&num1,&num2);
    int i=1;
    while(num1 <= num2){
        while(i<=10){
            printf("%d*%d=%d\n",num1,i,num1*i);
            i++;
        }
        i=1;
        printf("\n");
        num1++;
    }
    








    return 0;
}