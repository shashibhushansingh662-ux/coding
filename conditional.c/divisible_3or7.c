#include<stdio.h>
int main(){
    int a;
    printf("enter a divisible number\n");
    scanf("%d",&a);

        if(a%3==0){
            if(a%7==0){
                printf("%d is divisible by 3or7",a);
            }
            else{
                printf("%d is divisible by 3 but not divisible by 7",a);
            }
        }
        else{
            if(a%7==0){
                printf("%d is divisible by 7 but not divisible by 3",a);
            }
            else{
                printf("%d is not divisible by 3or 7");
            }
        }
    return 0;
}