#include<stdio.h>
int main(){
    int num;

    printf("ENter  your  number:\n");
    scanf("%d",&num);
    int count=0;

    for(int i=1; i<=num; i++){

        if(num % i==0){
            count++;
        }
        

        
    }
     if(count==2){

            printf("prime number");

        }
        else{
            printf("not prime number");
        }






    return 0;
}