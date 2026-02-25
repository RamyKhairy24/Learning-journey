#include <stdio.h>


int main(){

int x;
int y;
int z;
int sum = 0;
int avg;

printf("please enter three numbers\n");
scanf("%d%d%d", &x, &y, &z);

sum = x + y +z;
avg =sum /3;

printf("The sum of the three numbers is: %d\n", sum);

printf("The average of the three numbers is: %d\n", avg);






}