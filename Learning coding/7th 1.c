#include<stdio.h>

int main(){

float milli;
float centi; 
float meter;

printf("Please enter the distance in milli meters\n");
scanf("%f",&milli);

centi = milli/1000;

printf("the distance in centimeters is =%fcm\n",centi);

meter = centi/100;
printf("the distance in meters is =%fm\n",meter);






}