#include<stdio.h>
int main(){
    int a; int b; int c;
    printf("enter a number\n");
    scanf("%d%d%d",&a,&b,&c);

    if(a+b>c){
        if(a+c>b){
            if(b+c>a){
                printf("%d valid the tringle",a);
            }
            else{
              printf("%d is notvalid the tringle",b);  
            }
            
        }
        else{
            printf("%d is not valid the  trinagle",c);
        }
    }
    else{
        printf("%d is not valid the tringle");
    }
    return 0;
}