#include<stdio.h>
int sub;
int subtraction(int a,int b){
    sub= a-b;
    return sub;
    

}
int main(){
    int a;
    printf("ENter your nuber:\n");
    scanf("%d",&a);

    int b;
    printf("ENter your nuber:\n");
    scanf("%d",&b);

    int ans=subtraction(a,b);
    printf("ans=%d\n",ans);
}
