#include<stdio.h>
int main(){
    int marks ;
    printf("ENter your number :\n");
    scanf("%d",&marks);

    if(marks>40){
        printf("%d is greater  number:\n",marks);
    }
    else if(marks==40){
        printf("%d is equel number\n",marks);
    }
    else{
        printf("%d is fail\n",marks);
    }

    return  0;
}