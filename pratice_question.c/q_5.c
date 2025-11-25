#include<stdio.h>
int main(){
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);
    int rev=0;//rem=rem*10+rem;

    for(int i=num; i>0; i=i/10){
        int rem =i%10;
        rev=rev*10+rem;
    }
    printf("rev number=%d\n",rev);
    return 0;
}