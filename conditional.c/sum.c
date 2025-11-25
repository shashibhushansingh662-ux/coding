#include<stdio.h>
int main(){
    int a; int b; int c;
    printf("enter your number\n");
    scanf("%d%d%d",&a, &b,&c);
    (a>b && a>c)?printf("%d is greater than a",a): (b>c)? printf("%d is greter than b",b):printf("%d is c",c);

    return 0;
}
  