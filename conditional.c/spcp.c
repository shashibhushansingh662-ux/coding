#include<stdio.h>
int main(){
    int sp;
    int cp;
    printf("enter a sp cp\n");
    scanf("%d%d",&sp,&cp);

    if(cp>sp){
        printf("%d is profit",sp);
    }
    else{
        printf("%d is less ",cp);
    }
    return 0;
}