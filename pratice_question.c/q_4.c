#include<stdio.h>
int main(){
    int num; 
    printf("ENter your number :\n");
    scanf("%d",&num);
     int multi=1;
    for(int i=1; i<=num; i++){
       int multi=multi*i; 
       
    }
    printf("multi=%d\n",multi);
    

    return 0;
}