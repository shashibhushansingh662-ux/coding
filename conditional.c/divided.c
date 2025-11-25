#include<stdio.h>
int main(){ 
    int a;
    printf("enter a number \n");
    scanf("%d",&a);

    if(a>=0){
        if(a>0){
            printf("%d is +ve",a);
        }
        else{
            printf("%d is zero",a);
        }
    }
    else{
        printf("%d is -ve",a);
    }
    return 0;
}