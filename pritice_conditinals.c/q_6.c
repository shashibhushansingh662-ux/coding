#include<stdio.h>
int main(){
    int cp ,sp;
    printf("ENter your number:\n");
    scanf("%d%d",&cp,&sp);

    if(cp>sp){
        printf("%d is profit",cp-sp);
    }
    else if(sp>cp){
        printf("%d is loss",sp-cp);
    }
    else{
        printf("no profit no loss",sp,cp);
    }
    
    return 0;
}