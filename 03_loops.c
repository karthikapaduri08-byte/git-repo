//printing n even natural numbers
#include<stdio.h>
int main(){
    int i,n;
    printf("enter the value of n:");
    scanf("%d", &n);
    i=0;
    while(i<=n)
    {
        printf("%d\n", i);
        i=i+2;
    }
    return 0;

}