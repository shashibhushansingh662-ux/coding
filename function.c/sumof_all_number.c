#include<stdio.h>

int sumofallnumber(int num){
    int sum=0;
    for(int i=1; i<=num; i++){
    sum =sum+i;


}
return sum;
}
int main(){
    int a;
    printf("Enter your number:\n");
    scanf("%d",&a);
    int ans=sumofallnumber(a);
    printf("ans=%d",ans);
}