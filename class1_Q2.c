#include<stdio.h>    //area of circle 
#include<math.h>   
int main(){

     float r, A;
    scanf("%f",&r);

    A=3.14*pow(r,2);
    printf("the area of circle of radius %f is A= %f",r,A);
    return 0;
}
