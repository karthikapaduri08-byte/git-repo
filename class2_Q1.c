//swapping without 3rd variable
#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d", &a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("the values of a and b are %d and %d", a,b);
    return 0;
}