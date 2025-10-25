#include <stdio.h>

int main(void){
    int a,b,c;
    printf("enter 3 numbers");
    scanf("%d%d%d",&a,&b,&c);
    if((a+b)>c&&(b+c)>a&&(a+c)>b){
        printf("its a triangle side");
    }
}