#include<stdio.h>
int table(int num){
    for(int i=1; i<=10; i++){
        printf("%d*%d=%d\n",num ,i,num*i);

    }
    return num;
}
int main(){
    int a;
    printf("Enter number :\n");
    scanf("%d",&a);
      int ans1=table(a);
    printf("ans=%d",ans1);
    int b;
    printf("Enter number :\n");
    scanf("%d",&b);
      int ans2 =table(b);
    printf("ans=%d",ans2);


  

    return 0;
}