#include<stdio.h>
int main(){
    int num;
    printf("ENter your number:\n");
    scanf("%d",&num);

        if(num>0&&num%2==0){
            printf("%d is positive and even",num);
        }
        else{
            printf("%d is positive and odd ",num);
        }

        }
        
    

    return 0;
}