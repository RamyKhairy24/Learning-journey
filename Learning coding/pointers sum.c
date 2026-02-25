#include<stdio.h>

int main(){
 float x;
 float *fptr = &x;
float y;
float *fptr2 = &y;
printf("please enter 2 numbers\n");
scanf("%f %f",&x,&y);

float sum = *fptr + *fptr2;

printf("the sum is = %f",sum);









}