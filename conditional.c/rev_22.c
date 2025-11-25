#include<stdio.h>
int main(){
    int a,b;
    printf("Enter your number:\n");
    scanf("%d%d",&a,&b);
    
    while(a <= b){

        int num=a;
        int count=0;

        for (int i=2; i<num; i++){

            if(num % i==0){
                count=1;
                break;
            }

           
        }
         if(count==0){
                printf("%d is prime number\n",num );
            }
            else{
                printf("%d is not prime number\n",num);
            }





        a++;
    }





    return 0;
}