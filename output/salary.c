#include <stdio.h>

int main(){

    float num1;
    printf("enter the salary:");
    scanf("%f", &num1);

    float hrp=num1/100*20;
    float da=num1/100*40;
    float gs=num1+hrp+da;

    printf("%f is hrp \n",hrp);
    printf("%f is da \n",da);
    printf("%f is gross salary \n",gs);

    return 0;

}