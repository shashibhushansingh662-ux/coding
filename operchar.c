#include<stdio.h>
int main(){

   long a,b;
   printf("enter a number ");
   scanf("%ld%ld",&a,&b);
    long ans=a>b;
    printf("%ld>%ld=%ld",a,b,ans);
    return 0;
}