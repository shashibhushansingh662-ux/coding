#include<stdio.h>
int main(){
    int num;
    int max=-9999999999999999;
    while(1){
        printf("ENter your number:\n");
        scanf("%d",&num);
        if(max<num){
            max=num;
        }
        if(num<0){

            break;
        }
      
    }
    printf("max positive=%d\n",max);
      




    return 0;
}