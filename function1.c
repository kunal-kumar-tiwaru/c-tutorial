#include<stdio.h>
int sum(int a,int b){

    int c=a+b;
    return c;

}

int main(void){

    int a,b;

    printf("enter the first number ");
    scanf("%d",&a);
    printf("enter the second number ");
    scanf("%d",&b);

    printf("sum=%d",sum(a,b));
    return 0;

}