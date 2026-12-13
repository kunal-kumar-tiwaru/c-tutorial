#include <stdio.h>

int fac(int num){
    if(num == 0|| num==1){
        return 1;
    }
    else{
        return num*fac(num-1);
    }
}

int main(){

    int num;

    printf("enter the number ;");
    scanf("%d", &num);

    

    printf("factorial of number %d is %d",num,fac(num));

    return 0;
    
}