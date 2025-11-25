#include<stdio.h>
int main(){
    int  row=3,column=3;

    // for(int ch1=1; ch1<=row; ch1++ ){

    //     for(char ch2='A'; ch2< 'A'+ column; ch2++){
    //         printf("%c",ch2);
            
    //     }

    //     printf("\n");
    // }


     for(int ch1=1; ch1<=row; ch1++ ){
              char c='A';
        for(int i=0;i<column;i++){
            printf("%c",c);
            c++;
        }

        printf("\n");
    }

    return 0;
}