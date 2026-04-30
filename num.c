#include<stdio.h>
int main(){
    int arr[]={12,34,34,34,23,64,65};

    // int size= sizeof(arr)/4;
    int size =sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i<size; i++){
        printf("%d   ",arr[i]);
    }

    
    return 0;
}