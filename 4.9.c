#include <stdio.h>

int main(void){
    int max=0;
    double num=0;
    double sum=0;
    int count=1;
    printf("enter total:");
    scanf("%d",&max);
    while(count<=max){
        printf("enter a number:");
        scanf("%lf",&num);
        sum+=num;
        count++;
    }
    printf("avg is %.2f",sum/max);
}