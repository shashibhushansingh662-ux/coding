#include<stdio.h>
int main(){

    int num;

    while (1){
        printf("ENter your number:\n");
        scanf("%d",&num);

        if(num==0){

            printf("stop the loop=%d",num);

            break;
        }
    }


    return 0;
}