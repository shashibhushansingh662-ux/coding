#include<stdio.h>
int main(){
    int num1,num2;
    printf("ENter your number:\n");
    scanf("%d%d",&num1,&num2);

    for(int i=num1; i<=num2; i++){
        if(i%2==0){
            printf("coding=%d\n",i);
        }
        else{
            printf("age=%d\n",i);
        }
        // num1++;
    }
    return 0;
}