# include<stdio.h>
int main(){
    int a ,b ,c ,d;
    printf("enter a number\n");
    scanf("%d%d%d%d",&a,&b,&c,&d);
    if(a>b && c<d){
        printf("true");
    }
    else{
        printf("false");

    }

    return 0;
}