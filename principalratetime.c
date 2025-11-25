#include<stdio.h>
int main(){

    float pri ,rate ,time ,si;
    printf("enter a pri\n");
    scanf("%f",&pri);
    printf("enter a rate\n");
    scanf("%f",&rate);
    printf("enter a time \n");
    scanf("%f",&time);

    si= (pri*rate*time)/100;
    printf("si=%f",si);

    return 0;
}