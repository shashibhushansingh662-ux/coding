# include<stdio.h>
int main(){

    int num;
    

    printf("ENter your number:\n");
    scanf("%d",&num);
     int coninue=0;


    for(int i=2; i<num;i++){

        if(num%i==0){
            coninue++;
            break;

        }
       
    }
     if(coninue==0){
            printf("prime number");
        }
        else{
            printf("not prime number");
        }





    return 0;
}