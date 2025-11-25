#include<stdio.h>
int main(){
    int p ,q;
   

    printf("Enter your number:\n");
    scanf("%d%d",&p,&q);

    while(p<=q){
    int num=p;
     int rev=0;
        while(num>0){
        int rem=num%10;

        rev=rev*10+rem;

        num=num/10;


        }
        printf("rev of =%d\n",rev);



        p++;
    }
    







    return 0;
}