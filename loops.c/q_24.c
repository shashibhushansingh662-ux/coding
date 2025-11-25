// 

#include<stdio.h>
int main(){
    int num;
    printf("ENter your digit :\n");
    scanf("%d",&num);

    int  rem=num%10;
    printf("last digit %d\n",rem);

    int first=num;

    for(int i=first; first>=10; first=first/10){
       
    }
     printf("first digit =%d\n",first);
    return 0;
}