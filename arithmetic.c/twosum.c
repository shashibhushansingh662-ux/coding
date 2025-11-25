#include<stdio.h>
int main(){
    int a;
    int b;
    printf("enter a number\n");
    scanf("%d%d",&a,&b);
    if (a==b){
        printf("%d is equalto %d ",a,b);
    }
    else{
        printf("%d is not equal to %d",a,b);
    }
    




    return 0;
}