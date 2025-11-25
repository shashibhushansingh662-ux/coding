#include<stdio.h>
int main(){
    int age;
    printf("enter a eligibe vote\n");
    scanf("%d",&age);

    if(age>=18){
        printf("%d is a eligible vote",age);
    }
    else{
        printf("%d is not eligibe vote",age);
    }
    return 0;
}