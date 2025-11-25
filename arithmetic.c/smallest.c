#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a number\n");
    scanf("%d%d%d",&a,&b,&c);
    if(a<b && a<c){
        printf("the smallest number is a");
    }
    else if(b<c){
        printf("the smallest number is b");
    }
    else{
        printf("the smallest number is not c");
    }
    return 0;
}