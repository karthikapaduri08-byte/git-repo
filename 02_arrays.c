#include<stdio.h>
int main(){
    int cgpa[3]={8,8,9};  //even if u dont write 3 in [] it still executes, it counts by itself from {}
    int i;

    for(i=0;i<3;i++){
        printf("the value of cgpa :%d\n", cgpa[i]);
    }

    return 0;
}