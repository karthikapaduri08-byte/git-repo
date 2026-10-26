#include <stdio.h>
int main()
{
    int e_sum=0,o_sum=0,i,n;
    printf("enter n value");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(n%2==0)
        e_sum=e_sum+i;
        else
        o_sum=o_sum+i;
    }
    printf("%d",e_sum);
    printf("%d",o_sum);
    return 0;
}