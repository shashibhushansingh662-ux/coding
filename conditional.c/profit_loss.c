#include<stdio.h>
int main(){
    int sp;
    int cp;
    printf("enter a number:\n");
    scanf("%d%d",&sp,&cp);

    if(sp>cp){
        printf("%d is a profit",sp);
    }
    else if(sp<cp){
        printf("%d is a loss:",cp);
    }
    else{
        printf("%d is a zero:",cp);
    }
    return 0;
}