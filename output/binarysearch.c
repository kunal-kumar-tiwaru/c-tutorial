#include<stdio.h>

int binarysearch(int arr[],int size,int key){
    int low=0,high=size-1;
    while(low<=high){
        int mid= (low + high )/2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>key){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
int main(){
    int arr[10]={1,3,6,21,25,36,256,369,2001,8555};
    int size=10;
    int key=25;
    int result=binarysearch(arr,size,key);
    if(result != -1){
        printf("element found at %d",result);
    }
    else{
        printf("result not found");

    }
    return 0;

};
