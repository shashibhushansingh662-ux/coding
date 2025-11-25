#include<stdio.h>
int main(){
    int num ;
    printf("ENter your positive number:\n");
    scanf("%d",&num);

    if(num>=18){
        printf("%d is positive number \n",num);
    }
    else{
        printf("%d is negative number \n",num);
    }
    return 0; 
}
