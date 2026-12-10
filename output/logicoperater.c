#include <stdio.h>
#include <math.h>

int main(){

    float num1,num2,num3,num4,num5;
    printf("writes the five numbers for num1+num2/num3*num4-num5 ");
    scanf("%f%f%f%f%f", &num1,&num2,&num3,&num4,&num5);
    float oper=num1+num2/num3*num4-num5;
    printf("result is %f",oper);

    return 0;

}
