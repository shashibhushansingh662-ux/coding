#include<stdio.h>
int main(){
    int a, b; 
    printf("Enter your number \n");
    scanf("%d%d",&a,&b);

    while(a<=b){
        if(a%2==0){
            printf("%d is coding \n",a);

        }
        else{
            printf("%d age\n",a);
        }
        a++;

    }
    return 0;

}