#include<stdio.h>
int main(){
    int num1,num2;
    int prime; 
    printf("ENter your table:\n");
    scanf("%d%d",&num1,&num2);
    for(int i=num1 ; i<=num2;i++){
        for(int j=i;j<=10; j++){
            printf("%d*%d=%d\n",i,j,i*j);
            printf("\n");
        }
    }


    return 0;
}