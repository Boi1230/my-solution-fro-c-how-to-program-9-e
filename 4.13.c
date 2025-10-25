#include <stdio.h>

int main(void){
    int sum=0, squaresum=0, cubesum=0, num=0;
    printf("enter max number:");
    scanf("%d",&num);
    for(int i=1;i<=num;i++){
        sum+=i;
        squaresum+=i*i;
        cubesum+=i*i*i;
    }
    printf("sum is:%d\nsquaresum is:%d\ncubesum is:%d\n",sum,squaresum,cubesum);
}