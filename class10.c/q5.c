//pointers as strings
#include<stdio.h>
int main(){
    char string[]="KARTHIKA";
    char *p= string;

    printf("%c\n", *p);
    printf("%c\n", *(p+3));
    printf("%s\n", p);
    printf("%s", (p+3));


    return 0;

}