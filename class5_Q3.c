#include<stdio.h> //sum of n natural numbers
int main(){
        int i,n,sum;
        printf("enter the value of n=");
        scanf("%d", &n);
        sum=0;
        for(i=1;i<=n;i++){
            sum =sum +i;
        }

        printf("the sum of first %d natural numbers is %d", n,sum);
        return 0;
    }
