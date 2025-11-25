#include<stdio.h>
int  max(int a, int b){
    if(a>b){
        printf("%d is a max or b min\n",a,b);
        return a;
    }
    else{
         printf("%d is b max or a min\n",b,a);

        return b;
    }
    
}
int main(){
        int a,b; 
        printf("ENter your number :\n");
        scanf("%d%d",&a,&b);

        int ans =max(a,b);
        printf("ans=%d\n",ans);
        return 0;
    }