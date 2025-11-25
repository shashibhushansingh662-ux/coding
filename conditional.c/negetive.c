#include<stdio.h>
int main(){
    int num;
    printf("enter a number\n");
    scanf("%d",&num);
        if(num==0){
            printf("%d is zero",num);
        }
        else if (num%2==0){
            printf("%d is even number",num);
        }
        else{
            printf("%d is odd number",num);
        }
}