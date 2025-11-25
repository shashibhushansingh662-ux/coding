#include<stdio.h>
int main(){
    int n;
    printf("enter a number \n");
    scanf("%d",&n);

    if(n%5==0&&n%9==0){
        if(n%5==0){
            printf("%d is diveded by 5",n);
        }
        else{
            printf("%d is not diveded by 5",n);
        }

         if(n%9==0){
        printf("%d is divided by 9",n);
    }
    else{
        printf("%d is not divided by 9",n);
    }
        
}
    return 0;
}