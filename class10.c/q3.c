//bubble sort using pointers
#include<stdio.h>
int main(){
    int a[100],n,i,j,*p,temp;
    p= a;
    printf("enter the number of elements in array");
    scanf("%d", &n);

    printf("enter the values of array");
    for(i=0;i<n;i++){
        scanf("%d", p+i);

    }
   for(i=0;i<n-1;i++){
    for(j=0;j<n-i-1;j++){
        if( *(p+j)> *(p+j+1)){
            temp=*(p+j);
            *(p+j)=*(p+j+1);
            *(p+j+1)=temp;
        }
    }
   }

   printf("the sorted elements of the array are\n");
   for(i=0;i<n;i++){
     printf("%d\t", *(p+i));
   }
   return 0;
}