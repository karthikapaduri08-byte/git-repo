#include<stdio.h>
int main()
{
    char i,j,n;
    printf("Enter character limit\n");
    scanf("%c",&n);
  
    for(i='a';i<=n;i++)
    {
        for(j='a';j<=i;j++)
        {
            printf("%c ",j); 
        }
        printf("\n");
    }
}