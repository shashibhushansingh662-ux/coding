#include<stdio.h>
int main(){
    int l,b;
    printf("enter a length\n");
    scanf("%d",&l);
    printf("enter a breath\n");
    scanf("%d",&b);
    int p=2*(l+b);
    if(p%2==0){
        printf("even number");
    }
    else{
        printf("odd number");
    }
    return 0;
}