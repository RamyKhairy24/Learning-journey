#include <stdio.h>
#include <math.h>
int main(){
    int x;
    int i;
    int result;
    int l;
printf("please enter the number you want the multiplcation table for\n");
scanf("%d",&x);
printf("please enter the limit of the number of multiplications\n");
scanf("%d",&l);
printf("---------------------------------------------------------------\n");
for(i=1;i<=l;i++){
    result = x*i;
    printf("%d\n",result);
}







}