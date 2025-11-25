#include<stdio.h>
int main(){
    int n; 
    printf("ENter your number :\n");
    scanf("%d",&n);
    for (int i=1; i<=n; i++){
        for(int j=1 ; j<=i; j++){
            printf("*");
        }

        printf("\n");
    }
    n =n-1;

    for(int i=1; i<=n; i++ ){
        for(int j=n; j>=i; j--){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}