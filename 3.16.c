#include <stdio.h>

int main(void){
    float total=0;
    int month=0;
    while(total!=-1){
        puts("enter total amount collected(-1 to quit):");
        scanf("%f",&total);
        if(total!=-1){
        puts("enter name of month");
        scanf("%d",&month);
        printf("total collections:$%.2f\n",total);
        printf("sales:$%.2f\n",total*0.91);
        printf("county tax:$%.2f\n",total*0.05);
        printf("state tax:$%.2f\n",total*0.04);
        printf("total tax:$%.2F\n",total*0.09);
        }
    }
}