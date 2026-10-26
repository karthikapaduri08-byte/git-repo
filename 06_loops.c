#include<stdio.h>
int main(){
    int i,n,p,k;
    printf("enter n value:");
    scanf("%d", &n);
    printf("enter k value:");
    scanf("%d",&k);

    i=1 , p=1;
    while(i<=n)
    {
        p=k*i;
        printf("%d * %d = %d\n",k,i,p );
        i++;
    }

    return 0;

}