#include<stdio.h>
int main(){
    int i=1 ,n=10;

    int sum=0;

    


    while(i<=n){
        
        printf("happy %d\n ",i);
        sum =sum+i;
        i++;
        continue;
        

        i++;
    }
    printf("sum=%d",sum);




    return 0;
}