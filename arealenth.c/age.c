#include<stdio.h>
int main(){
    int ram; // age
    printf("enter a age of ram\n");
    scanf("%d",&ram);
     int shyam; // age
    printf("enter a age of shyam\n");
    scanf("%d",&shyam);
     int ajay; // age
    printf("enter a age of ajay\n");
    scanf("%d",&ajay);
    if(ram<shyam && ram<ajay){
        printf("ram ia a younger");
    }
    if(shyam<ram && shyam<ajay){
        printf("shyam is youngerst");
    }
    if(ajay<ram && ajay<shyam){
        printf("ajay is youngerst");