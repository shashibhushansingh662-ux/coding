#include<stdio.h>
int main(){
    int age ;
    printf("ENter your agr:\n");
    scanf("%d",&age);

    if(age<12){
        printf("%d  is child",age);
    }
    else if(age>13&& age<19){
        printf("%d is teen",age);
    }
    else {
        printf("%d is adutal",age);
    }
    
    return 0;
}