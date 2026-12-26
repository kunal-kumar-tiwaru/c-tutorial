#include<stdio.h>

void printhello(int n){
    if (n==1){
        printf("hello world\n");
        return ;
    }
    printf("hello world %d\n",n);
    printhello(n-1);
}
 

int main(){
    int n;
    printf("enter the number of time you need the hello world : ");
    scanf("%d",&n);
    printhello(n);
    return 0;
}