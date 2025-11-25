#include<stdio.h>
int main(){
    int a,b,c;
    printf("enter a number\n :");
    scanf("%d%d%d",&a,&b,&c);
    if(a==b){
        if(b==c){
             printf("equilateral");
        }
        else{

            printf("isocles");
        }
    }
    else{
        if(c==a){
            printf("isoceles");
        }
        else{
            printf("scalene");
        }
    }
    return 0;
}