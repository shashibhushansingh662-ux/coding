#include<stdio.h>
int main(){

    int a,b;
    printf("enter a number");
    scanf("%d%d",&a,&b);
    int g=a>b;
    printf("%d>%d=%d",a,b,g);

    return 0;
}