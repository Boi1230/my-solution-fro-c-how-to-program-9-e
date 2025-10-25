#include <stdio.h>

int main(void){
    int counter=0;
    int number=0;
    int largest=0;
    while(counter<10){
        printf("enter a number:");
        scanf("%d",&number);
        if(number>largest){
            largest=number;
        }
        counter++;
    }
    printf("the largest is %d",largest);
}