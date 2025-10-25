#include <stdio.h>

int main(void){
    for(int i=1;i<=5;i++){
        for(int j1=4;j1>=i;j1--){
            printf(" ");
        }
        for(int k=1;k<=i*2-1;k+=1){
            printf("*");
        }
        puts("");
    }
    for(int i=1;i<=4;i++){
        for(int j=1;j<=i;j++){
            printf(" ");
        }
        for(int k=7;k>=2*i-1;k--){
            printf("*");
        }
        puts("");
    }
}