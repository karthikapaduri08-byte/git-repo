// if else conditions (to see the type of triangle)
#include<stdio.h>
int main(){
int a,b,c;
printf("the values of sides a,b,c of the triangle are\n");
scanf("%d%d%d", &a,&b,&c);

if(a == b && b == c)
{
printf(" THE TRIANGLE IS equilateral");
}

else if(a == b || b == c || c == a)
{
    printf("THE TRIANGLE IS isoceles");
}

else
{
    printf("THE TRIANGLE IS scalene");
}
return 0;
}