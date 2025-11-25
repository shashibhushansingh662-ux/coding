#include<stdio.h>
int main(){
    int temp;
    printf("ENter your number:\n");
    scanf("%d",&temp);

    if(temp<20){
        printf("%d is cold",temp);
    }
    else if(temp<35){
        printf("%d is warm",temp);
    }
    else{
        printf("%d is hot",temp);
    }
    return 0;
}