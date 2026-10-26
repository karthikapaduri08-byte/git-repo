#include<stdio.h>  //printing n natural numbers
int main()
{
    int i,n;
    scanf("%d", &n);
    i=1;
    while(i<=n)
    {
        printf("%d\n",i);
        i++;
    }

    return 0;
}