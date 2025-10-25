#include <stdio.h>

int main(void){
    int a,num;
    int b=0;
    printf("enter a number:");
    scanf("%d",&num);
    while(num!=0){
        a=num%10;
        num/=10;
        if(a==9){
            b++;
        }
    }
  
    
    printf("%d",b);
}