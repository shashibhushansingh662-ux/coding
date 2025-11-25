#include<stdio.h>
int main(){

    int i=1;
    int num;
    int sum=0;
    int coninue=0;

    printf("Enter your number:\n");
    scanf("%d",&num);

    while(i <= num){

      

        sum=sum+i;
        coninue++;
        i++;
    }
    printf("sum of 50 natural number=%d\n",sum);
    printf("const=%d\n ",coninue);






    return 0;
}