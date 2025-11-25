#include<stdio.h>
int main(){
    int num;
    printf("ENter your number  :\n");
    scanf("%d",&num);

    for(int i=1; i<=num; i++){
        for(int s=num; s>=i; s--){
            printf("+");
        }
        for(int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}