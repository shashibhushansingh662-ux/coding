#include<stdio.h>
int main(){
    int num;
    printf("Enter your number :\n");
    scanf("%d",&num);

    for(int i=1; i<=100; i++){
        if(i%5==0){
            printf("divisiblr by 5=%d\n",i);

        }
    
    }
    return 0;
}