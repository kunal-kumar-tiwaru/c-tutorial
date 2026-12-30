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

void bubblesort(int arr[],int size){
    for (int i=0;i<size-1;i++){
        for(int j=0;j<size-i-1;j++){
            if(arr[j]>arr[j+1]){
                int tem=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=tem;
            }
        }
    }
}

int main(){
    int arr[10]={1,88,66,545,55,215,2,5,5,25,26};//work on shorted array only 
    int size=11;
    int key=25;
    bubblesort(arr,size);
    int result=binarysearch(arr,size,key);
    if(result != -1){
        printf("element found at %d\n",result);
    }
    else{
        printf("result not found\n");

    }
    for(int i=0;i<size;i++){
        printf("%d  ",arr[i]);
    }
    return 0;

};
