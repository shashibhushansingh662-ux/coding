#include<stdio.h>
int main(){

int temp;
printf("enter temp : ");
scanf("%d",&temp);

if(temp<10){
    printf("too cold");
}

if(temp>40){
    printf("too hot");
}



    return 0;
}