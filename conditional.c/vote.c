#include<stdio.h>
int main(){
    int age;
    printf("enter a age\n");
    scanf("%d",&age);

    if(age>=18){
        printf("%d is eligible vote",age);
    }
    else{
        printf("%d is not eligible to vote",age);
    }
    return 0;
}