#include<stdio.h>  //sum of n natural numbers
int main(){
    int i,n,p;
    printf("enter the value of n:");
    scanf("%d", &n);
    i=1;p=0;

    while(i<=n)
    {
        p=p+i;
        i++;

    }
    
    printf("the sum of %d natural numbers is %d",n,p);
    return 0;

}