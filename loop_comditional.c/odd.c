#include<stdio.h>
int main(){
    int num=1;
    int n=7;
    while(num<=n){
        if(num%2==1){
            printf("%d\n",num);
        }
        num=num+1;
    }
    return 0;
}