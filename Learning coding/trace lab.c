#include<stdio.h>

void mystery(int*a,int b){

*a +=b;
b = *a - b;
printf("%d %d\n",*a,b);




}

int main(){

int x,y;

scanf("%d %d",&x,&y);

mystery(&x,y);
printf("%d %d\n ,x,y");
mystery(&y,x);
printf("%d %d\n",x.y);
return 0;



}