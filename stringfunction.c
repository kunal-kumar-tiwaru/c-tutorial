#include<stdio.h>
#include<string.h>
int main(){
    char str[]="kunal kumar tiwari ";
    //string length
    printf("string length is %d\n",strlen(str));
    // string copy
    char str2[sizeof(str)];
    strcpy(str2, str);
    printf("%s\n", str2);
    // string compare
    printf("string comparison is %d", strcmp(str, str2));

    return 0;

}