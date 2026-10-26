#include<stdio.h>
int main(){
    int i,j,k,n;
    scanf("%d", &n);

    for(j=1;j<=n;j++){
    for(i=n-1;i>=j;i--){
        printf(" ");
    }
    for(k=1;k<=j;k++){
        printf("* ");

    }
    printf("\n");
}

return 0;
}