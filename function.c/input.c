#include <stdio.h>
int factorial(int num){
    int multi=1;
   
    for(int i=1; i<=num; i++){
         multi=multi*i;

    }
    return multi;
}
int main(){
    int a;
    printf("ENter your number :\n");
    scanf("%d",&a);
    int ans=factorial(a);
    printf("ans=%d\n",ans);

    return 0;
}