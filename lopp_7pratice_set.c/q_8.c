#include<stdio.h>
int main(){
    int a,b;
    printf("ENter your number :\n");
    scanf("%d%d",&a,&b);

    while(a<=b){
        int i=1;

        while(i <=10){

            printf("%d * %d=%d\n",a,i,a*i);

           

            i++;
        }

             printf("\n");






        a++;
    }


    return 0;
}