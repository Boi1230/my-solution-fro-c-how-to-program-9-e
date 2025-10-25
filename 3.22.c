#include <stdio.h>

int main(void){
    int a=0;
    int b=0;
    int d=0;
    printf("enter a number:");
    scanf("%d",&a);
    int c=a-1;
    while(b==0&&c>1){
        d=a%c;
        if(d==0){
            b=1;
        }
        c--;
    }
    if(b!=1)
    printf("the number is prime");
    else
    printf("the number is not prime");
}