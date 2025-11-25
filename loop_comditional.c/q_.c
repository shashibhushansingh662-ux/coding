#include<stdio.h>
int main(){
    int num;
    int count=0;
    int sum=0;

    while(1){
        printf("ENter your number:\n");
        scanf("%d",&num);

        if(num<0){
            break;
            
            
            
        }
        count++;
        sum=sum+num;

        
        
    }
      printf("positive of count =%d\n",count);
      printf("sum=%d\n",sum);






    return 0;
}