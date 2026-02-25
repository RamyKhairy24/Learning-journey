#include<stdio.h>

int main(){

int x;

int y;

int *px = &x;
int *py = &y;

float sum;

printf("please enter two numbers:\n");
scanf("%d %d",&x,&y);

sum = *px +*py;

printf("the sum is = %f\n",sum);






}