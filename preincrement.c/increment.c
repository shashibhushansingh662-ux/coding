#include<stdio.h>
int main(){
    int a; int b;
    printf("enter a number \n");
    scanf("%d%d",&a,&b);

    ++a;
    printf("%d\n",++a);
   // printf("%d",a);

    b++;
    printf("%d\n",b++);
   // printf("%d",b);
return 0;
}