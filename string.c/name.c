#include<stdio.h>
int main(){

    int s=20;

    char str [s];

    printf("name ");

    // scanf("%s",str);

    fgets(str,sizeof(str),stdin);

    printf("name= %s ",str);

    return 0;
}