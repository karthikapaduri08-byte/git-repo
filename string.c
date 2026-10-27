#include<stdio.h>
int main()
{
    char st[100];
    int i,len=0;
    printf("Enter string\n");
    scanf("%s",st);
    for(i=0;st[i]!='\0';i++)
        len++;
        printf("reverse is\n");
    for(i=len;i>=0;i--)
    {
        printf("%c",st[i]);
    } 
    return 0;   

}