#include<stdio.h>
int main(){
    int n,i;
    printf("enter n value:");
    scanf("%d", &n);
    i=0;
    while(n>0)
    {
        n= n/10;
        i++;
    
    }

    printf("the no of digits in n is:%d",i);
    return 0;
}