#include<stdio.h>
int main(){
    int marks;
    printf("ENter your number:\n");
    scanf("%d",&marks);

    if(marks>=80){
        printf("%d is A gread",marks);
    }
    else if (marks <80&&marks>60){
        printf("%d is B gread",marks);
    }
    else if (marks<59&&marks>40){
        printf("%d is C gread",marks);
    }
    else if (marks<40&&marks>30){
        printf("%d is pass",marks);
    }else{
        printf("%d is fail ",marks);
    }
    
        
    
    return 0;
    
}