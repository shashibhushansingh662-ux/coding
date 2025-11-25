#include<stdio.h>
int main(){
    int n;
    printf("ENTer your number :\n");
    scanf("%d",&n);

    int a=1;
    for(int i=1; i<=n; i++){
        for(int s=n; s>=i; s--){
            printf(" ");
        }
            for(int j=1; j<=a; j++){
                printf("*");
            }
            a=a+2;


        printf("\n");
    }
    return 0;
}