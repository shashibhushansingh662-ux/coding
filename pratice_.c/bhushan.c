#include<stdio.h>
int main(){
    int n;
    printf("ENter your number :\n");
    scanf("%d",&n);

    int a=1;
    char ch='A';
    for(int i=1; i<=n; i++){

        for(int j=1; j<=n; j++){
            if(i==1){
                printf("%d",a);
                a++;
            }
            else if(i==n){
                printf("%c",ch);
                ch++;
            }
            else{
                printf("*");
            }
        }



        printf("\n");
    }
    return 0;
}