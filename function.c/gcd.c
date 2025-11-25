#include<stdio.h>
int input(int a,int b){
    int gcd=1;
    for(int i=2; i<=a&&i<=b;i++){
        if(a%i==0&&b%i==0){
             gcd=i;
        }
       
    }
    return gcd;
}
int main(){
    int num1,num2;
    printf("Enter your number :\n");
    scanf("%d%d",&num1,&num2);
    int ans=input(num1,num2);
    printf("ans=%d\n",ans);
    return 0;
}