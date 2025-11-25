#include<stdio.h>
int main(){

    int num;
    int sum=0;
    int count=0;

    while(1){
        printf("ENter yournuber:\n");
        scanf("%d",&num);

        if(num<0){
            break;
        }
        count++;
        sum= sum+num;
    }
    printf("count=%d",count);
    printf("sum=%d",sum);



   int  ave=sum/count;

    printf("ave=%d",ave);


    return 0;
}