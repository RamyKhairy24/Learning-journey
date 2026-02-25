#include<stdio.h>

float calcsum(float x,float y){
 float sum = x +y;
return sum;
}

int main(){
    float x;
    float y;
    float sum;

printf("please enter two numbers\n");
scanf("%f %f",&x,&y);

sum = calcsum(x,y);
printf("sum of two numbers is %f\n",sum);







}