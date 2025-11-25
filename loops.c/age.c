#include<stdio.h>
int main(){
    int a;
    printf("enter a age\n");
    scanf("%d",&a);
    if(a>=18 && a<=60){
        printf("adult");
    }
    else{
        printf("age is less then 60");
    }
    return 0;
}