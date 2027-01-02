#include<stdio.h>
// linearsearch work on both sorted or unsorted array
int linearsearch(int arr[],int size,int key){
    for(int i=0;i<size;i++){
        if(arr[i]==key){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[10]={1,88,66,545,55,215,2,5,5,25};
    int size=10;
    int key=25;
    int result=linearsearch(arr,size,key);
    if(result != -1){
        printf("element found at %d",result);
    }
    else{
        printf("result not found");

    }
    return 0;

};
