#include<stdio.h>
int countdigit(int num){
    int count=0;
    int rev=0;

    while(num>0){
        int rem=num%10;
        rev= rev*10+rem;

        count++;
        num=num/10;
    }
    printf("count digit =%d\n",count);
    printf("rev=%d\n",rev);
}
int main(){
    int a ;
    printf("Enter your number :\n");
    scanf("%d",&a);
    int ans =countdigit(a);

    printf("ans=%d",ans);

    return 0;
}
