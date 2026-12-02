#include <stdio.h>

int fib(int n){
    if(n==1)
    return 0;
  else if(n==2)
   return 1;
    else 
        return fib(n-1)+fib(n-2);
}
int main(){
    int n;
    printf("enter the term needed:");
    scanf("%d",&n);
    
    printf("%d term is %d",n,fib(n));
    return 0;
}
    