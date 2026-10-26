#include<stdio.h> //check if the given number is prime or not
int main(){
    int i,n,c;
    printf("enter any number n");
    scanf("%d", &n);
    c=0;
    for(i=1;i<=n;i++){

        if(n%i==0){
            c++;
        }

    }
    if(c==2)
    printf("the given number is prime");
    return 0;

}