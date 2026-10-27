#include<stdio.h>
int main()
{   int i=0,j=0;
    char st1[100];
    char st2[100];
   printf("Enter string 1\n");
   scanf("%s",st1);
   printf("Enter string 2\n");
   scanf("%s",st2);
  while(st1[i]!='\0')
  {
    i++;
  }
  while(st2[j]!='\0')
  {
    st1[i]=st2[j];
    i++;
    j++;
  }

   printf("Concatenation of String 1 and 2 is %s\n", st1);
   return 0;

}