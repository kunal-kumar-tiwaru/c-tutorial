#include<stdio.h>
#include<stdlib.h>
int main(){
    int n, i, *arr;
    printf("enter the size of array ; ");
    scanf("%d", &n);

    arr = (int*)calloc(n, sizeof(int));

    if(arr == NULL){
        printf("memory is not allocated !");
        return 1;
    }

    for(i = 0; i < n; i++){
        printf("enter the element of %d", i + 1);
        scanf("%d", &arr[i]);
    }

    free(arr);

    return 0;
}