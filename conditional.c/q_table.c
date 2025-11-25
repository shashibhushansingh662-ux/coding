#include<stdio.h>
int main(){

int num1,num2;

printf("ENter your number:\n");
scanf("%d%d",&num1,&num2);

while(num1<=num2){
    int num=num1;

    for(int i=1; i<=10;i++){
        printf("%d*%d=%d ",num1,i,num1*i);

        printf("\n "); 

    }
   










    num1++;
}









    return 0;
}
