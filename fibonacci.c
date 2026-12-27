#include <stdio.h>

int fib(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    }
    int fibn=fib(n-1)+fib(n-2);
    return fibn;
}

int pfib(int n) {
    for (int i = 0; i <= n; i++) {
        printf("%d \n", fib(i));
    }
    return 0;
}

int main(){
    int num=10;
    pfib(num);

    return 0;
}