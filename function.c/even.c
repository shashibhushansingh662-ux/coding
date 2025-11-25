#include<stdio.h>
int evennumber(int num){
    int sum=0;
    for(int i=1; i<=num; i++){
        if(i%2==0){
            printf("%d=Even number\n",i);
             sum=sum+i;
            
        }
       
        
    }
    return sum ;
}
int main(){
    int a;
    printf("ENter your number :\n");
    scanf("%d",&a);
    int  ans=evennumber(a);
    printf("ans=%d",ans);
    int b;
     printf("ENter your number :\n");
    scanf("%d",&b);
    int  bhu=evennumber(b);
    printf("ans=%d",bhu);
}