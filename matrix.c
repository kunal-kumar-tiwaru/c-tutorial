#include<stdio.h>

void printarr2(int arr[3][3],int size1,int size2){
    for(int i=0;i<size1;i++){
        for(int j=0;j<size2;j++){
            printf("%d      ",arr[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int max1[3][3],max2[3][3],max3[3][3];

    printf(" enter the first metrix ");
    for(int i = 0; i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d", &max1[i][j]);
        }
    }

    printf(" enter the second metrix ");
    for(int i = 0; i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d", &max2[i][j]);
        }
    }

    // Matrix multiplication
    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 3; k++) {
            for (int j = 0; j < 3; j++) {
                max3[i][k] += max1[i][j] * max2[j][k];
            }
        }
    }

    printarr2(max3, 3, 3);
    return 0;

}

