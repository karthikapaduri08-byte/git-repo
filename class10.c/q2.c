// selection sorting using pointers
#include<stdio.h>
int main (){
int a[100],n,i,j,min,*p,temp;
p= a;
 printf("enter the number of elements in the array");
 scanf("%d",&n);

 printf("enter the values of array");
 for(i=0;i<=n;i++){
    scanf("%d", p+i);
 }

 for(i=0;i<n-1;i++){
    min=i;
    for(j=i+1;j<n;j++){
        if(*p(j+1)<*p(min+j)){
            min=j;
        }
    }
    if(min!=i){ 
        temp= *(p+min);
        *(p+min)=*(p+i);
        *(p+i)=temp;
    }

}
return 0;
}