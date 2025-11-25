#include<stdio.h>
int main(){

    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);
    int count=0;

    for(int i=num; i>0; i=i/10){
        int rem=i%10;
        count ++;
    }
    printf("count digit number=%d\n",count);
    return 0;
}