#include<stdio.h>
int main(){
    int n;
    printf("Enter your number:\n");
    scanf("%d",&n);
    int a=3;

    for(int i=1; i<=n;i++){
        printf("%d  ",a);
    }
    return 0;
}