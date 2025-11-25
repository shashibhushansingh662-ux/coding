#include<stdio.h>
int main(){
    int l;
    int b;;
    printf("enter a length\n");
    scanf("%d",&l);
    printf("enter a breath\n");
    scanf("%d",&b);
    int a =l*b;
    int p=2*(l+b);
    if (a>p){
        printf("area is a greater then primeter");
        
    }
    else{
        printf("area is not greater then primeter");
    }
    return 0;

}