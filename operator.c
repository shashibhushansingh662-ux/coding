#include<stdio.h>
int main(){

    float a,b;
    printf("enter a number");
    scanf("%f%f",&a,&b);

    float ans = a>b;
    printf("%f>%f=%f",a,b,ans);





    return 0;
}