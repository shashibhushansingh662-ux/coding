#include<stdio.h>
int main(){
    int n;

    printf("Enter your number :\n");
    scanf("%d",&n);

    for (int i=1; i<=n; i++){
        for(int s=n; s>=i; s--){
            printf(" ");
        }
        for(int j=1 ; j<=i; j++){
            printf("*");
        }

        printf("\n");
    }

    for(int i=1; i<=n; i++){
        for(int s=1; s<=i; s++){
            printf(" ");
        }
        for (int j=n; j>=i; j--){
            printf("*");
        }

        printf("\n");
    }
    return 0;
}