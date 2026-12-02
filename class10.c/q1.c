//linear search using pointers
#include<stdio.h>
int main(){
    int a[100],n,i;
    int *p = &a[0];
    printf("enter the number of elements in the array");
    scanf("%d", &n );

    printf("give the values of array");
    for( i=0;i<=n;i++){
      scanf("%d", p+i );
    }
    int x;
    printf("enter thy number to be searched");
    scanf("%d", &x);
    
    for(i=0;i<=n;i++){
    if(*(p+i)==x){
        printf("the element %d is found a %d",x,i+1);
        break;
    }
    

    if(i>=n){
        printf("element %d is not found", x);
    }

    return 0;

}
}