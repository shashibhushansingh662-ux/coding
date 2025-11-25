#include<stdio.h>
int main(){
    int a,b;
     printf("enter a divident\n");
    scanf("%d",&a);
     printf("enter a divisor\n");
    scanf("%d",&b);
    int q=a*b;//
    int r = a%b;
    printf("a=%d b=%d r=%d",a,b,r);
    return 0;
}
