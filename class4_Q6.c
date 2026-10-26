// if else statements ( greatest of 3 numbers)
#include<stdio.h>
int main(){
    int a,b,c;
    printf("the values of the three numbers are\n");
    scanf("%d%d%d", &a,&b,&c);
    if(a>=b && a>=c)
    {
        printf("a id the greatest");
    }
    else if(b>=a && b>=c)
    { 
        printf("b is the greatest");
    }
    else
    {
        printf("c is the greatest");
    }
    return 0;
}