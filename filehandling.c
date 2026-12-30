#include<stdio.h>
#include <stdlib.h>

int main(){
    //file open 
    FILE *file=fopen("file.txt","a+");

    if(file==NULL){
        printf("file open Error");
    }

    fprintf(file,"wellcome to the world of programing ");

    //file close
    fclose(file);

    return 0;
    
}