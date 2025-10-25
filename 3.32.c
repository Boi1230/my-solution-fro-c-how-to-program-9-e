#include <stdio.h>
int main(void){
    int num=0;
    printf("enter a number:");
    scanf("%d",&num);
    for(int i=0;i<num;i++){
        for(int k=0;k<num;k++){
            printf("*");
        }
        printf("\n");
    }
}
