#include<stdio.h>
int main(){

int num;
printf("Enter your number:\n");
scanf("%d",&num);

int i=2;
int count=0;
while(i <num){

    if(num%i==0){

        count++;
        break;
    }
i++;
}
if(count==0){

    printf("%d is prime number",num);
}
else{
    printf("%d is not prime number",num);
}






    return 0;
}