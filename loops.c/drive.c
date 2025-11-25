#include<stdio.h>
int main(){

int num;
printf("enter number :");
scanf("%d",&num);

if(num>=0){
    if(num>0){
        printf("%d id +ve",num);
    }
    else{
        printf("%d is zero",num);
    }
    
}
else{
        printf("%d is -ve",num);
    }



    return 0;
}