#include<stdio.h>
int multi(int a,int b){
    int multi=a*b;

    return multi;

}
int main(){
    int a;
    printf("ENter your nuber:\n");
    scanf("%d",&a);
    int b;
    printf("ENter your nuber:\n");
    scanf("%d",&b);

    int ans=multi(a,b);
    printf("ans=%d",ans);


    return 0;

}