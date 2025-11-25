#include<stdio.h>
int main(){
    int num1,num2;
    printf("ENter you number:\n");
    scanf("%d%d",&num1,&num2);
    while(num1<=num2){
        if(num1%2==0){
            printf("%d\n",num1);
           
        }
         num1=num1+1;
    }
    return 0;
}
