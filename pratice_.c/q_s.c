#include<stdio.h>
int sumoffdigit(int num);

int main(){
    int num;
    printf("ENter your number:\n");
    scanf("%d",&num);

    int ans=sumoffdigit(num);
    printf("ans=%d\n",ans);
    
    return 0;
}
int sumoffdigit(int num){
    int sum=0;
    for(int i=num; i>0;i=i/10){
        int rem=i%10;
        sum=sum+rem;
       

}
 printf("sumofdigit=%d\n",sum);
 return sum;
    }