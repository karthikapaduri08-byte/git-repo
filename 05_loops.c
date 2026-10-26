#include<stdio.h>  //factorial of n
int main(){
    int i,n,p;
    printf("enter a value of n:");
    scanf("%d", &n);

    p=1;i=1;
    while(i<=n)
    {
        p=p*i;
        i++;
    }

    printf("the factorial of %d is %d", n, p);
    return 0;
}