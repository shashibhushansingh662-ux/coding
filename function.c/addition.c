#include<stdio.h>
int sumnuber(int a, int b){
    int sum=a+b;
    return sum;
}
int main(){
    int a;
    printf("ENter your nuber:\n");
    scanf("%d",&a);
    int b;
    printf("ENter your nuber:\n");
    scanf("%d",&b);

    int ans=sumnuber(a,b);
    printf("ans=%d",ans);

    return 0;
}