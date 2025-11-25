#include<stdio.h>
int main(){
    int num;
    int n=1;
    printf("Enter your number :\n");
    scanf("%d",&num);

    while(num>=n){
        printf("%d",num);
        num--;
    }
    return 0;
}
