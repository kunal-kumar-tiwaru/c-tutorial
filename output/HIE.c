#include<stdio.h>
int main ()
{int a,b;
    printf("Enter the number:\n");
    scanf("%d",&a);
    for (int i=1;i<=a;i++)
    {b+=i};
    printf("The sum of numbers is:%d",b);
    return 0;


}