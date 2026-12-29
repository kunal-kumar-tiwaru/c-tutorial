#include<stdio.h>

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
    int arr[10]={1,88,66,545,55,215,2,5,5,25};
    int size=10;
    bubblesort(arr,size);
    return 0;

};