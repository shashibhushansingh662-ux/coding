#include<stdio.h>
int main(){
   int a;
   int b;
   printf("enter a number:\n");
   scanf("%d",&a);
   printf("enter a number:\n");
   scanf("%d",&b);
   if(a>b){
    printf("Greaterno.");
   }
   else{
    printf("Smallerno.");
   }
    return 0;
}