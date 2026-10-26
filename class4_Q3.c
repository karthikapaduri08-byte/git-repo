//if else conditions (check if given number is even or odd)
#include<stdio.h>
int main(){
    int A ;
    printf("the value of integer is\n");
    scanf("%d", &A);

    if(A % 2==0)
    printf("A is an even number");

    else
    printf("A is an odd number");

    return 0;
}