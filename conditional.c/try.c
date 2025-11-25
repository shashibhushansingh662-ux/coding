#include<stdio.h>
int main(){
    int a; int b; int c ;
    printf("enter a number\n");
    scanf("%d%d%d",&a,&b,&c);

    int max= (a>b)?((a>c)?a:b):((b>c? b: c));
    printf("%d max",max);
    return 0;
}