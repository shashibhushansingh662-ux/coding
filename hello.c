#include<stdio.h>
int main(){

int a;

printf("enter a gred");
scanf("%d",&a);
if(a>=90){
    printf("a+ is gred ");
}
else{
    if(a<80){
        printf("a is gred");
    }if(a<70){
        printf("b+ is gred");
    }
    if(a<60){
        printf("b is gred");
    }
    if(a<50){
        printf("c is gred");
    }
    if(a>30){
        printf("a is fail");
    }

}
    return 0;
}