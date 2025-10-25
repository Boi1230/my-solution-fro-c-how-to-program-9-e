#include <stdio.h>

int main(void){
   for(int i=0;i<=127;i++){
    printf("[%d,%c]",i,i);
    if((i+1)%10==0)
    puts("");
   } 
}