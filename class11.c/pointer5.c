#include<stdio.h>
int main(){
    int n, i,fact=1, *p;
    p= &n;

    printf("enter the number");
    scanf("%d", &n);

    for(i=1; i<= *p; i++){
        fact = fact*i;
    }


printf("the factorial of %d = %d", *p, fact);

return 0;
}