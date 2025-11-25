#include<stdio.h>
int main(){
    int num;

    printf("Enter your number;\n");
    scanf("%d",&num);
    int i=2;
    int count=0;
    while(i<num){
        if(num%i==0){
            count++;
            break;
        }
        i++;

    }
    if(count ==0){
        printf("%d is prime number\n",num);
    }
    else{
        printf("%d not prime number\n",num);
    }
    

    return 0;
}