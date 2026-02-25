#include <stdio.h>

void swap(int *x,int *y){

*x = *x +*y;
*y = *x - *y;
*x = *x - *y;



}


int main(){
int x;
int y;

printf("enter two integers for the swap\n");

scanf("%d %d",&x,&y);

printf("the first integer =%d",x);
printf("the second integer is = %d",y);

swap(&x,&y);

printf("the swap operation makes it=\n ");
printf("the first integer is = %d\n",x);
printf("the second integer is = %d\n",y);








}