#include<stdio.h>  // factorial of a number
int main(){
    int i,n,c;
    printf("enterthe value of n:");
    scanf("%d", &n);
    c=1;
    for(i=1;i<=n;i++){
        c=c*i;
    }
    printf("the factorial of %d is = %d", n, c);
    return 0;
}