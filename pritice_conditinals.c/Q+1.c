#include<stdio.h>
int main(){
    int num;
    printf("ENter your even number :\n");
    scanf("%d",&num);

    if(num%2==0){
        printf("%d is even number\n",num);
    }
    else{
        printf("%d is odd number \n",num);
    }
    return 0;
}