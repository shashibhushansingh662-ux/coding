#include<stdio.h>

int multi(int a, int b){
    
    int multi=a*b;
    return multi;
}

int main(){  int a;
    printf("ENter your number :\n");
    scanf("%d",&a);
     int b; 
    printf("ENter your number :\n");
    scanf("%d",&b);
    
   
    int and =multi(a,b);
    printf("ans=%d",and);

    return 0;
}