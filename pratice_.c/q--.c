#include<stdio.h>
int multi(int num);
int main(){
    int  num;
    printf("Enter your number:\n");
    scanf("%d",&num);
    int factroil=multi(num);
    printf("factroil=%d\n",factroil);

    return 0;
}
int multi(int num){
    int mult=1;
    for(int i=1; i<=num; i++){
        mult=mult*i;
    }
    printf("multi=%d\n",mult);
    return mult;
}