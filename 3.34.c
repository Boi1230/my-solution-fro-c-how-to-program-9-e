#include <stdio.h>

int main(void){
    int counter=1;
    for(int i=1;i<=10;i++){

      for(int j=1;j<=i;j++){
        printf("%d",counter);
        counter++;
      }
    printf("\n");
    }
}