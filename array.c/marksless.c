#include<stdio.h>
int main(){
    int marks[5]= {25,35,56,20,83};

    printf("ENter your marks\n");

    for(int i=0; i<5; i++){
        if(marks[i]<30){
            printf("%d  ",marks[i]);
        }
    }
    return 0;
}