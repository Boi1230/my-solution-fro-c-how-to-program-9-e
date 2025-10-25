#include <stdio.h>

int main(void){
    int num=0;
    int large1=0;
    int large2=0;
    for(int i=0; i<10; i++){
        printf("enter a number:");
        scanf("%d",&num);
        if(num>large1){
            large2=large1;
            large1=num;
            }
        else if(num>large2){
            large2=num;
        }
       
        }
    printf("the largest two are%d %d",large1,large2);
}
 