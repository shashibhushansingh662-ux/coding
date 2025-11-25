#include<stdio.h>
int main(){

    int num;

    printf("Enter your number:\n");
    scanf("%d",&num);

    for(int i=1; i<=num;i++){

        if(i%5==0){
            continue;
        }

        printf("i=%d\n ",i);
    }











    return 0;
}