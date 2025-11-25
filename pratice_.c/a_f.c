#include<stdio.h>
int main(){
    int n;
    printf("ENter your number :\n");
    scanf ("%d",&n);

    int a=1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
           if(a % 2==0){
            printf("#");
           }
           else{
            printf("*");
           }
        }
        a=a+1;


        printf("\n");
    }
    return 0;
}