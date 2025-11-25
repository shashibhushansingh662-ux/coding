#include<stdio.h>
int main(){
    int num1,num2;
    int sum=0;
    printf("ENter your  number:\n");
    scanf("%d%d",&num1,&num2);

    for(int i=num1; i<=num2; i++){
        if(i %2==0){
           
            printf( "%d\nis even number",i);
            
        }
         sum=sum+i;
        
    }
    printf(" sum of even %d \n",sum);
    return 0;
}