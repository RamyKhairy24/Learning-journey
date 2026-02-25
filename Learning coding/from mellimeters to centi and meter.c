#include<stdio.h>

int main(){

float milli;
float centi;
float meter;

printf("please enter the distance in millimeters\n");

scanf("%f",&milli);

centi = milli /10;

meter = milli /1000;

printf("the distance in millimeters is = %f\n",milli);

printf("the distance in centimeters is = %f\n",centi);

printf("the distance in meters is = %f\n",meter);






}