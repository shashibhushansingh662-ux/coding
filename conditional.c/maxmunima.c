#include <stdio.h>
int main(){
    int a; int b;
    printf("enter a number \n");
    scanf("%d%d",&a,&b);

    if(a>b){
        printf("%d is a max b is minu",a);
    }
    else{
        printf("%d is b max a is minu",b);
    }
    return 0;
}