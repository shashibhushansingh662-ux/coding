#include<stdio.h>
int main(){
    int n;
    printf("Enter your number:\n");
    scanf("%d",&n);

    int arr[n];

    printf("Enteryour number:\n");

    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

        int num=arr[i];
        int rev=0;

        while(num>0){

            int rem=num%10;
            rev=rev*10+rem;
            num=num/10;


        }
    printf("rev=%d",rev);

    
    }
    return 0;
}