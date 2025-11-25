//write a program to print 1 to 20 and skip all number less than 10. 

#include<stdio.h> 
int main(){ 

int i=1; 
int num;

printf("Enter a number to print 1 to 20 and skip all number less than 10\n");
scanf("%d",&num); 

while(i<=num){

if(i <= 10) {
i++;
continue; 


}
printf("%d ", i);
    i++;
}




return 0;
}
