#include<stdio.h>
int main(){
    int a,b;
    printf("ENter your number:\n");
    scanf("%d%d",&a,&b);

    while(a<=b){

        if(a%2==0){
            printf("coding=%d\n",a);
        }
        else{
            printf("age=%d\n",a);
        }

        a++;
    }




    return 0;
}