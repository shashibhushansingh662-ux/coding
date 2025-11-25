#include<stdio.h>
int main(){
    int num1,num2;
    printf("Enter your number :\n");
    scanf("%d%d",&num1,&num2);

    for(int i=1; i<=num2; i++){
        for(int j=1; j<=num1; j++){
            if(i%2==0){
                printf("%d is even number\n",i);
            }
        }
        printf("\n");
    }
    return 0;
}