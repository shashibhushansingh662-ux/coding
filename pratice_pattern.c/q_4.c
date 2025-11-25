#include<stdio.h>
int main(){
    int num;
    printf("Enter your number:\n");
    scanf("%d",&num);
    int a=1;

    for(int i=1; i<=num; i++){
        for(int s=num; s>=i; s--){
            printf(" ");
        }
        for(int j=1; j<=a; j++){
            printf("*",a);
        }
        a=a+2;
        printf("\n");
    }
    return 0;
}