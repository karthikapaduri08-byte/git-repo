#include <stdio.h>

int mul(int a,int b){
    if(b==0)
        return 0;
    if(a>0 && b>0)
        return a+mul(a,b-1);
}
int main(){
int a,b;
scanf("%d%d",&a,&b);

printf("%d*%d=%d",a,b,mul(a,b));
return 0;
}