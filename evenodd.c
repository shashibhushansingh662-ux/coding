#include<stdio.h>
int main(){
    char a;
    int b;
    printf("enter a char\n");
    scanf("%c",&a);
    printf("enter a number\n");
    scanf("%d",&b);
    a=a-b;
    printf("a=%c b=%d",a,b);

    return 0;
}