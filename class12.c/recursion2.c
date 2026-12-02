#include <stdio.h>
void sort(int a[],int n){
int i,j,temp;
for(i=0;i<n-1;i++){
    for(j=0;j<n-i-1;j++){
        if(a[j]>a[j+1]){
          temp=a[j];
        a[j]=a[j+1];
        a[j+1]=temp;}
    }
}
    printf("the sorted array is:\t");
    for(i=0;i<n;i++)
        printf("%d\t",a[i]);
    }
int binse(int a[],int l,int h,int x,int n){
      int mid;
      if(l>=h)
    return -1;
   mid=(l+h)/2;
   if(a[mid]==x)
    return mid;
  else if(x>a[mid]) 
      return binse(a,mid+1,h,x,n);
    else 
        return binse(a,l,mid-1,x,n);
     }
   int main(){
       int l,n,h,x,i,res,a[100];
       scanf("%d",&n);
       for(i=0;i<n;i++){
           scanf("%d",&a[i]);
       }
       scanf("%d",&x);
       sort(a,n);
       res=binse(a,0,n-1,x,n);
       if(res==1)
           printf("\n element not found");
       else
           printf("\n element %d found at %d index of sorted array ",x,res+1);
      return 0;
    }