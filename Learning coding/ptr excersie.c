#include<stdio.h>
int main(){

int x;
int *ptr = &x;

printf("enter a number\n");
scanf("%d",&x);

printf("the value of x before the change is =%d\n",*ptr);
printf("the adress of x before the change is = %d\n",ptr);



printf("please enter a number to change the value of x\n");
scanf("%d,",&*ptr);

printf("the value of x after the change is %d\n",*ptr);
printf("the adress of x after the change is %d\n",ptr);

}