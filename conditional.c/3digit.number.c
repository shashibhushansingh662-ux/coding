#include<stdio.h>
int main(){
    int num;
    printf("ENter your number:\n");
    scanf("%d",&num);

        if(num>=0&&num<=99){
            printf("%d is 2digit",num);
        }
        else if(num>=99&&num<=999){
            printf("%d is 3digit ",num);
        }
        else{
            printf("%d is not 3digit number",num);
        }
    return 0;
}