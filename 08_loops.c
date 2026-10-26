#include<stdio.h>
int main(){
    int i;
    //print numbers from 10 to 20 initializing i with 0

    i=0;
    while(i<=20){
        if(i>=10){
            printf("%d\n", i);
        }
        i++;
    }

    return 0;
}