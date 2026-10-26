//IF ELSE CONDITION (print greatest of two numbers)
#include<stdio.h>
int main(){
int m,n;
printf("the values of m and n are \n");
scanf("%d%d", &m,&n);

if(m>n)
printf("%d", m);

else
printf("%d", n);
return 0;

}