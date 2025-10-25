#include <stdio.h>

int main(void){
    int num=0;
    int counter=0;
    printf("enter a number:");
    scanf("%d",&num);
    printf("N\tN2\tN3\tN4\n");
    while(counter<10){
        printf("%d\t%d\t%d\t%d\n",num,num*num,num*num*num,num*num*num*num);
        num++;
        counter++;
    }
}
