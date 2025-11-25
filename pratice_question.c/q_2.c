#include<stdio.h>
int main(){
    int num;
    printf("Enter your number :\n");
    scanf("%d",&num);
    int sum=0;

    for(int i=1; i<=num; i++){
        sum=sum+i;
    }
    printf("netural number=%d\n",sum);
    
    return 0;
}