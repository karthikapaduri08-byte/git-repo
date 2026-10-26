#include<stdio.h>
int main(){
    float a,b;
    scanf("%f,%f", &a,&b);
    printf("the sum of a and b is%f\n",a+b);
    printf("the subtraction of a and b is %f\n",a-b);
    printf("the multiplication of a and b is %f\n", a*b);
    printf("the division of a and b is %f\n", a/b);
    
    printf("the reminder when a is divided by b is %f\n", a%b);
    return 0;

}