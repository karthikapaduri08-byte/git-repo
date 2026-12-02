#include<stdio.h>
int main(){
    int a[100], i,x, n, flag;
    int *p;
    p=a;

    printf("enter the no of elements in a");
    scanf("%d", &n);

    printf("enter the values of a\n");
    for(i=0; i<n; i++){
        scanf("%d", (p+i));
    }

    printf("enter the element to be searched\n");
    scanf("%d", &x);

    for(i=0; i<n; i++){
        if(*(p+i)==x){
            flag=1;
            break;
        }
        
    }
   
    if(flag==1){
        printf("element is found at %d", i+1);


    }
    else{
        printf("element not found");
    }

    return 0;

}