#include<stdio.h>
int main(){

    int num1;
    int num2;
    int count=0;
    while(num1<=num2){
        int i=1;
        int num=num1;

        while(i<=num){

            if(num%i==0){
                count++;
                break;
            }
            i++;
        }



        num1++;
    }


    return 0;
}