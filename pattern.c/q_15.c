#include<stdio.h>
int main(){
    int n;
    printf("ENteer your number;\n");
    scanf("%d",&n);

    char ch='a';
    for (int i=1; i<=n; i++){
        for (int j=1; j<=i; j++){
            printf("%c",ch);
            ch++;
        }

    printf("\n");
    }
    return 0;
}