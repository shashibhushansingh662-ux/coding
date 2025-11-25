#include<stdio.h>
int primenumber(int num){
    int count=0;
    for(int i=2; i<num; i++){
        if(num%i==0){
            count++;
            break;
        }
    }
    if(count ==0){
        printf("prime number:");
    }
    else{
        printf("not prime number:");
    }
    return num;
}
int main(){
    int a ;
    printf("Enter your number:\n");
    scanf("%d",&a);

    int ans =primenumber(a);
    printf("ans=%d",ans);

    return 0;
}