#include<stdio.h>
int primenumber(int num1,int num2){
   
    int count=0;

    while(num1<=num2){
         int i=2;
        // int j=num1;
        while(i<num1/2){
            if(num1%i==0){
                
                count++;
                break;
                num1++;
            }
        }
        if(count==0){
            printf("prime number");
        }
        else{
            printf("not prime number:");
        }





        num1++;
    }
    return count;

    
}
int main(){
    int a;
    printf("ENter your number:");
    scanf("%d",&a);
     int b;
    printf("ENter your number:");
    scanf("%d",&b);
    int ans=primenumber(a,b);
    printf("ans=%d",ans);

    return 0;
}