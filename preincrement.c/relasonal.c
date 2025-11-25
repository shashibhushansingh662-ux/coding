#include<stdio.h>
int main(){
    int a; int b;
    printf("enter a number \n");
    scanf("%d%d",&a,&b);
    if(a>b){
        printf("a is greater than ");
    }
    else if(a==b){
        printf("the number is equal");
    }
    else{
        printf("b is not greater than or equal");
    }
    return 0;
}
