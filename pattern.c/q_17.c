#include<stdio.h>
int main(){
    int n;
    printf("ENter your number :\n");
    scanf("%d",&n);

    int a=1;
    for (int i=1; i<=n; i++){
        for(int s=1; s<=i; s++){
            printf(" ");
        }
        for(int j=n; j>=i; j--){
            printf(" *");
            

        }
        a+=2;


        printf("\n");
    }
    return 0;
}