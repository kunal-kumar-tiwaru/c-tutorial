#include<stdio.h>
int main(){
    int num=12;
    int *ptr=&num;
    printf("address of variable is %p\n",ptr);
    printf("vallue at address is %d\n",*ptr);

    // pointer arithmtic

    ptr=ptr+1;
    ptr++;
    ptr--;
    ptr=ptr-1;


    printf("new memory addres of pointer is %p\n",ptr);

    return 0;
}