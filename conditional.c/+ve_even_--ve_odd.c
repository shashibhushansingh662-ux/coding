#include<stdio.h>
int main(){
    int num;
    printf("enter a number \n");
    scanf("%d",&num);

    if(num>=0){
        if(num>0){
            if(num%2==0){
                printf("%d is +ve even",num);
            }
            else{
                printf("%d is +ve odd", num);
            }
        }
        else{
            printf("%d is zero",num);
        }
    }
    else{
        if(num%2==0){
            printf("%d is -ve even ",num);
        }
        else{
            printf("%d is -ve odd ",num);
        }
    }
    return 0;
}