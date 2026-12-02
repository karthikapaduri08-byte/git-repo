#include<stdio.h>
int main(){
    int a[10][10], b[10][10], c[10][10];
    int i,j,r,co;
    int *p, *q, *s;

    p = &a[0][0];
    q = &b[0][0];
    s = &c[0][0];

    printf("enter the no of rows and coloumns of the matrices :\n");
    scanf("%d%d", &r,&co);

    printf("enter the values of matrix a\n");
    for(i=0;i<r;i++){
        for(j=0;j<co;j++){

        scanf("%d", (p+i*co+j));
        }
    }
    
    printf("enter the values of matrix b");
    for(i=0;i<r;i++){
        for(j=0;j<co;j++){

            scanf("%d", (q+i*co+j));
        }
    }

    for(i=0;i<r;i++){
        for(j=0;j<co;j++){

            *(s+i*co+j)= *(p+i*co+j) + *(q+i*co+j);
        }
    }

    printf("the final added matrix is\n");

    for(i=0;i<r;i++){
        for(j=0;j<co;j++){

            printf("%d", *(s+i*co+j));
        }
    }

    return 0;
}