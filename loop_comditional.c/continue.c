#include<stdio.h>
int main(){
    int i=1;         //stating point
    int n=5;          //ending point

    while(i<=n){   // t. condition
        if(i==3){
            i++;
            continue;
            
        }
        printf("i=%d\n",i);  // r.t
        i++; //updation
    }





    return 0;
}