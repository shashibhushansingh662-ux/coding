#include<stdio.h>
int main(){
    int n;
    printf("ENter your number:\n");
    scanf("%d",&n);

    int arr[n];

    printf("ENter your arr:\n");

    int sum=0;
    int count=0;

    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);

        sum=sum+arr[i];
        count++;
    }
    int avg=sum/count;
    printf("avg=%d ",avg);
    return 0;
}