#include<stdio.h>
int main(){
    int coffeeshop;
    printf("Enter your option:");
    scanf("%d",&coffeeshop);

    switch(coffeeshop){
        case 1:
        printf("Cappucchinno");
        break;

        case 2:
        printf("Latte");
        break;

        case 3:
        printf("Americano");
        break;

        default:
        printf("Inavlid option");
    }
    return 0;
}