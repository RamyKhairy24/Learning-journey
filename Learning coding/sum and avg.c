#include <stdio.h>
int main(){

    int num1;
    int num2;
int num3;
int sum;
int avg;

printf("please enter the first number\n");
scanf("%d",&num1);
printf("please enter the second number\n");
scanf("%d",&num2);
printf("please enter the third number\n");
scanf("%d",&num3);
sum = num1 + num2 +num3;
avg = sum / 3;
printf("the sum of the three numbers is = %d\n",sum);
printf("the avg of the three numbers is = %d\n",avg);

}