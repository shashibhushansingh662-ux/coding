#include<stdio.h>
int main(){
    int n;
    printf("ENter your number :\n");
    scanf("%d",&n);

    for (int  i = 1; i < n; i++){
        for(int j=1 ; j<=5; j++){
            if(j%2==0){
                printf("# ");
            }
            else{
                printf("* ");
            }
        }

        printf("\n");
    }
    
    return 0;
}