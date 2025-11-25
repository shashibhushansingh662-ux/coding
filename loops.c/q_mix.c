#include<stdio.h>
int main(){
    int num;
    printf("ENter your number :\n");
    scanf("%d",&num);

    int max=-99;
    int min=99;

    while(num>0){
        int rem= num%10;
        if(max<rem){
            max=rem;
        }
        if(min>rem){
            min =rem;
        }

        num=num/10;
    }
    printf("mix digit =%d\n",max);
    printf("min digit =%d\n",min);
    return 0;
}