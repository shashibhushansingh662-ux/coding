#include<stdio.h>
int main(){
    int i=1;
    int n=20;

    while(i<=n){
        if(i % 2==!0){
            i++;
            continue;
        }
        printf("i=%d\n",i);
        i++;
    }





    return 0;
}