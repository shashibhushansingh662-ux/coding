#include<stdio.h>
int main(){
    int num;
    printf("Enter your number:\n");
    scanf("%d",&num);
    
    for(int i=1; i<=num; i++){

        for(int j=1; j<=num; j++){
    int count =0;

            printf("%d",count);
            count++;
            
        }
        
        printf("\n");
    }
    return 0;
}