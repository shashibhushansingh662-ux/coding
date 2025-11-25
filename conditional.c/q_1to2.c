#include<stdio.h>
int main(){

    int a,b;
    printf("ENter your number:\n");
    scanf("%d%d",&a,&b);

    while(a<=b){
    int j=1;
    int num=a;
    while(j<=num){
        printf("%d",num);
        j++;
    }
    printf("\n");
    a++;

    }


    return 0;
}