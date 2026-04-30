#include<stdio.h>
int main(){

    int marks; 

    printf("Enter your marks \n");
    scanf("%d",&marks);

    if(marks>=90){
        printf("greads a ");
    }
     else if(marks>=70){
        printf("gread b");
     }
     else if(marks>= 50){
        printf("gread c");
     }
     else{
        printf("fail"); 
     }
     return 0;

}