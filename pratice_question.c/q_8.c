#include<stdio.h>
int main(){
    int num;
    printf("Enter your number:\n");
    scanf("%d",&num);
    int sum=0;

    for(int i=1; i<=num; i++){
        if(i%2==0){
            printf("even=%d\n",i);
        }
        else{
            printf("odd=%d\n",i);
        }
        sum=sum+i;
    }
    printf("sum of even=%d\n",sum);
   
    return 0;
}