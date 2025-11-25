#include<stdio.h>
int main(){
    int n;
    printf("ENter your number :\n");
    scanf("%d",&n);
    int a=n*2-1;
    for(int i=1; i<=n; i++){

        for(int s=1; s<=i; s++){
            printf(" ");
        }
        for(int j=1; j<=a; j++){
            printf("*");
        }
        a=a-2;
        printf("\n");
    }
    return 0;
}