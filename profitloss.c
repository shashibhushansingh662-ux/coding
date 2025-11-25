#include<stdio.h>
int main(){
    int cp;
    int sp;
    printf("enter a cp\n");
    scanf("%d",&cp);
    printf("enter a sp\n");
    scanf("%d",&sp);
    if (sp>=cp){
        printf("sp is a profit");
    }
    else{
        printf("cp is a loss");
    }
    return 0;
}