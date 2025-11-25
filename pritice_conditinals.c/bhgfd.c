#include<stdio.h>
int main(){
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);

    if( num>=10&&num<=99){
        printf("%d is 2 digit \n",num);
    }
    else{
        printf("%d is not  2 digit \n",num);
    }
    return 0;
}