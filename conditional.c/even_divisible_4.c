#include<stdio.h>
int main(){
    int num;
    printf("enter a number \n");
    scanf("%d",&num);

    if(num%2==0){
        if(num%4==0){
            printf("%d is even or divisiblr by 4",num);
        }
        else{
            printf("%d is not divisible by 4",num);
        }
    }
    else{
        if(num%3==0){
            printf("%d is odd or divisible by 3",num);
        }
        else{
            printf("%d is not divisible by 3",num);
        }
    }
    return 0;
}