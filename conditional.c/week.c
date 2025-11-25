#include<stdio.h>
int main(){
    int week;
    printf("enter number\n");
    scanf("%d",&week);

    switch(week){
        case 1: 
        printf("sunday");
        break;

        case 2:
        printf("monday");
        break;

        case 3:
        printf("tusday");
        break;

        case 7:
        printf("wednesday");
        break; 
        
        case 4:
        printf("thursday");
        break;

        case 5:
        printf("friday");
        break;

        case 6:
        printf("satrday");
        break;

        default:
        printf("invalid number");
    }
    return 0;
    
}