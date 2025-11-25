#include<stdio.h>
int main(){
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);

    for(int i=1; i<=num; i++){
        if(i%2==0){
            printf("%d even number\n ",i);
            

        }
    

    }
    return 0;
}