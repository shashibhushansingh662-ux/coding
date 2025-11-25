#include<stdio.h>
int main(){
  int week;
  printf("enter a number \n");
  scanf("%d",&week);

  switch(week){
    case 1:
    printf("sunday");
    break;

    case 2:
    printf("monday");
    break;

    case 3:
    printf("tusday");
    break;

    case 4:
    printf("thursday");
    break;

    case 5:
    printf("friday");
    break;
    default:
    printf("invalid");
  }
  return 0;
}