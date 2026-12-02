//matrix addition using pointers
#include<stdio.h>
int main(){
    int a[100][100],b[100][100],c[100][100];
    int ro,co,i,j;
    int *p,*q,*r;
    p= a; q= b; r= c;
    printf("enter the number of rows and coloumns in the matrix : ");
    scanf("%d%d", &ro,&co);

    printf("enter the elements of matrix a :");
    for(i=0;i<ro;i++){
        for(j=0;j<co;j++){
            scanf("%d",*(p+i)+j);
        }
    }

    printf("enter the elements of matrix b");
    for(i=0;i<r;i++){
        for(j=0;j<co;j++){
            scanf("%d", *(q+i)+j);
        }
    }
     
    for(i=0;i<ro;i++){
        for(j=0;j<co;j++){
            *(*(r+i)+j)=*(*(q+i)+j) + *(*(p+i)+j);
        }
    }


}