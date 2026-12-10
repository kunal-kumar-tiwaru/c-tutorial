#include<stdio.h>
int main(){
    char c;
    printf("enter the chacter:");
    scanf("%c", &c);

    if(c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
        printf("%c is vowal\n",c);
    }
    else if((c>'a' && c<'z')||(c>'A' && c<'Z')){
        printf("%c is constant \n",c);

    }
    else{
        printf("%c is not character \n",c);
    }

    return 0;
}
