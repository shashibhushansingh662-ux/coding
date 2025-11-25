#include<stdio.h>
int main(){
    int n;
    printf("enter a number\n");
    scanf("%d",&n);

    if(n>=0){
        if(n>0){
            printf("%d is positive",n);
        }
        else{
            printf("%d is zero",n);
        }
    }
    else{
        printf("%d is negative",n);
    }
    return 0;
}