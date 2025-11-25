#include<stdio.h>
int main(){
    int n;
    printf("enter a digit");
    scanf("%d",&n);
    if(n>99 && n<1000){
        printf("it is three digit number\n");
    } 
    else{
        printf("it is not three digit number\n");
    }
    return 0;
}