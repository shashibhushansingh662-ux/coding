#include<stdio.h>
int main(){
    int a, b,temp;
    printf("enter a number \n");
    scanf("%d%d",&a,&b);
    temp=a;
    a=b;
    b=temp;
    printf("tempa=%d b=%d",a,b);
    return 0;
}