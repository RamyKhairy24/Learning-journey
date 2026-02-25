#include<stdio.h>
int main(){

int x;
int *ptr = &x;

printf("please enter a number\n");
scanf("%d",&x);


printf("the adress of the number is = %d\n",ptr);

printf("the value of the number is = %d\n",*ptr);




}