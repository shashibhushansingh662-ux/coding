#include<stdio.h>
int main(){
    int a;
    
    printf("enter a number\n");
    scanf("%d",&a);

    if(a%2==0){
        if(a%3==0){
            printf("%d is divisible by 2,3 ",a);
        }
        else{
            printf("%d is  divisible 2 but not divisible by 3 ",a);
        }
    }
    else{
        if(a%3==0){
            printf("%d is divisible 3 but not divisible by 2",a);
        }
        else{
            printf("%d is not divisible by 2 or 3",a);
        }
    }
    return 0;
}