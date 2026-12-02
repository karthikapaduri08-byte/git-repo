#include <stdio.h>
void add(int r, int c,int a[][c],int b[][c]){
       int i,j,res[r][c];
    
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            res[i][j]=a[i][j]+b[i][j];
        }
    }
     printf("the added matrix is \n");
      for(i=0;i<r;i++){
     for(j=0;j<c;j++)
          printf("%d",res[i][j]);
      }
}
void sub(int r, int c,int a[][c],int b[][c]){
     int i,j,res[r][c];
    
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            res[i][j]=a[i][j]-b[i][j];
}
    }
    printf("the subtracted matrix is \n");
      for(i=0;i<r;i++){
     for(j=0;j<c;j++){
          printf("%d",res[i][j]);}
      }
}
int main(){
int a[100][100],b[100][100];
int r,c,select,i,j;
scanf("%d%d",&r,&c);
    
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        scanf("%d\t",a[i][j]);}
    }
        for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        scanf("%d\t",b[i][j]);}
    }
    scanf("%d",&select);
   
    switch(select){
     case1: add(r,c,a,b);
            break;
     case2: sub(r,c,a,b);
            break;
        }
    
    return 0;
}#include <stdio.h>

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