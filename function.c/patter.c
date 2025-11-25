#include<stdio.h>
int patter(int num){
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
    return num;
}
int main(){
    int n;
    printf("ENter your number :\n");
    scanf("%d",&n);

    int ans=patter(n);
    printf("ans=%d",ans);

    return 0;
}