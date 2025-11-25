#include<stdio.h>
int main(){
    int num1,num2;
    printf("ENter your greter number:\n");
    scanf("%d%d",&num1,&num2);

    if(num1>num2){
        printf("%d is greter number :\n",num1);
    }
    else if(num2>num1){
        printf("%d is a greater number :\n",num2);
    }
    else{
        printf("%d  is  equel number:\n",num1,num2);
    }
    return 0;
} 