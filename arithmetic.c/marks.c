#include<stdio.h>
int main(){
    int marks;
    printf("ENter your number:\n");
    scanf("%d",&marks);
    
        if(marks>=60){
            printf("%d is first division",marks);
        }
        else if (marks>=45){
            printf("% is second division",marks);
        }
        else if(marks>=33){
            printf("%d is third division",marks);
        }else{
            printf("%d is fail",marks);
        }
    return 0;
}