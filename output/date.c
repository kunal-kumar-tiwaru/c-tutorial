#include <stdio.h>

int main(){

    int day;
    printf("enter the days:");
    scanf("%d", day);

    int year=day/365;
    day=day%365;
    float month=day/30;
    day=day%30;

    printf("%d is years \n",year);
    printf("%d is months \n",month);
    printf("%d is days \n",day);

    return 0;

}