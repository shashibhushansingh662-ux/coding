#include<stdio.h>
int main(){
    int num;
    int max=-999;
    int min=999;
    printf("Enter your number:\n");
    scanf("%d",&num);

    while(num>0){

        int rem=num%10;

        if(max<=rem){
            max=rem;
        }
        if(min>rem){
            min=rem;
        }
        num=num/10;

    }
    printf("%d is max number\n",max);
    printf("%d is min number\n",min);



    return 0;
}
