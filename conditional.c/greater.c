#include<stdio.h>
int main(){
    int a; int b;
    printf("enter a numer \n");
    scanf("%d%d",&a,&b);
    if (a>b){
        printf("%d is greater than",a);
    }
    else{
        printf("%d is a less than",b);
    }
    return 0;
}