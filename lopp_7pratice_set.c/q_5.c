#include<stdio.h>
int main(){
    int num;
    
    printf("ENter your number :\n");
    scanf("%d",&num);
    int max=-9999;
        int min=9999;

    

    while(num>0){
       
        int rem=num%10;
       if(max<rem){
            max=rem;
        }
        if(min>rem){
            min=rem;
        }
        num=num/10;
    }
    printf("max=%d\n",max);
     printf("min=%d\n",min);




    return 0;
}