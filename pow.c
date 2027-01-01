#include<stdio.h>

int square(int num){
    int sq=num*num;
    return sq;
}

int main(){

    int num;
    printf("enter the number ");
    scanf("%d",&num);

    printf("square of the number %d is %d",num,square(num));

    return 0;


}