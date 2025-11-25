#include<stdio.h>
int main(){
    int size;
    int arr[size];
    

    printf("Enter your number :\n");
    scanf("%d",&size);
    int mul=1;

    for(int i=0; i<size; i++  ){
        scanf("%d",&arr[i]);

        mul=mul*arr[i];
    }
   
     printf(" array of element=%d\n",mul);
   

    return 0;
}