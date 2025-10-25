#include <stdio.h>

int main(void){
    float population=0;
    float rate=0;
    printf("enter populatiob and rate:");
    scanf("%f%f",&population,&rate);
    printf("year\tpopulation\tincrease\n");
    int count=1;
    float ini=population;
    int doubleyear=0;
    for(int i=1;i<=100;i++){
        float d=population;
        printf("%d\t",i);
        printf("%.0f\t",population*(1+rate));
        population*=(1+rate);
        d=population-d;
        printf("%.0f\n",d);
        if (count==1&&population/ini>=2)
        {
            doubleyear=i;
            count--;
        }
        
    }
    printf("doubleyear:%d",doubleyear);
}