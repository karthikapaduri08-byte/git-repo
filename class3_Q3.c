#include<stdio.h>
int main(){
    int a,b,c;
    printf("the values of a ,b,c are\n");
    scanf("%d%d%d",&a,&b,&c);
    printf("(%d>%d) && (%d>%d)=%d\n", a,b,a,c, (a>b)&&(a>c));
    printf("(%d>%d) && (%d>%d)=%d\n", b,c,b,a, (b>c)&&(b>a));
    printf("(%d>%d) && (%d>%d)=%d\n",c,a,c,b, (c>a)&&(c>b));
    return 0;
}