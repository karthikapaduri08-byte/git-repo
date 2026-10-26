// IF ELSE CONDITION (check if given year is leap year or not)
#include<stdio.h>
int main(){
    int Y;
    printf("the given year is\n");
    scanf("%d", &Y);

    if(Y % 4 == 0 && Y % 100 != 0 || Y % 400 == 0)
    {
        printf("the given year is a leap year");
    }
    else
    { 
        printf("the given year is not a leap year");
    
    }
    return 0;

}