#include<stdio.h>
int main(){
    int count =0;
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);
    
    int sum=0;

    for(int i=num; i>0; i=i/10){
        int rem=i%10;
        count++;
        sum=sum+rem;
    
    }
    printf("count digit =%d\n",count);
    printf("sum of digit =%d\n",sum);
    
    return 0;
}