#include <stdio.h>

int main(void){
    int product=0;
    float sum=0;
    int quantity=0;
    printf("enter the quantity:");
    scanf("%d",&quantity);
    while(quantity>0){
    printf("enter product number:");
    scanf("%d",&product);
    switch(product){
        case 1:
        sum+=2.98;
        break;
        case 2:
        sum+=4.5;
        break;
        case 3:
        sum+=9.98;
        break;
        case 4:
        sum+=4.49;
        break;
        case 5:
        sum+=6.87;
    }
    if(product>=1&&product<=5)
    quantity--;
    }
    printf("sum is %.2f",sum);
}