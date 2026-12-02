#include<stdio.h>
int main(){
    int a[100], i, j, n, temp, min;
    int *p;
    p=a;
    printf("enter the number of elements in array");
    scanf("%d", &n);

    printf("enter the values of array");
    for(i=0;i<n;i++){
        scanf("%d", (p+i));

    }

    for(i=0; i<n-1;i++){
        min=i;

        for(j=i+1; j<n;j++){

            if(*(p+j)<*(p+min)){
                min=j;
            }
        }

        temp=*(p+i);
        *(p+i)= *(p+min);
        *(p+min)= temp;


    }

    printf("the sorted array is \n");
    for(i=0;i<n;i++){
        printf("%d\t", *(p+i));
    }

    return 0;
}