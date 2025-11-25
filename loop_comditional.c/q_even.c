#include<stdio.h>
int main(){
    int i=1;
    int num;
    int sum=0;

    printf("ENter your even number:\n");
    scanf("%d",&num);

    while(i<= num){

        if(i%2==!0){
             sum=sum+i;
            printf("odd number=%d\n",i);
            
        }


        i++;
    }
    printf("odd sum=%d\n",sum);






    return 0;
}