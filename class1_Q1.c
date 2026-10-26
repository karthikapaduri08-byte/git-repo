#include<stdio.h>
#include<math.h>  //pow() function is applicable only if #inclue<math.h> is stated
int main(){
    int a,A;
    scanf("%d", &a);
    A= pow(a,2);      //pow() is for exponential calculations
    printf("the value of area A is %d",A);
    return 0;
}