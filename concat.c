#include<stdio.h>
int main()
{   int i,len=0;
    char st1[100];
    char st2[100];
   printf("enter the values of strings 1 and 2:");
   scanf("%s%s" , st1,st2);
   
   for(i=0;st1[i]!='\0';i++)
   {len++;
   }

   for(i=0;st2[i]!='\0';i++)
   {
    st1[len]=st2[i];
    len++;
   }

   printf("the final string is=%s", st1);
   return 0;

}