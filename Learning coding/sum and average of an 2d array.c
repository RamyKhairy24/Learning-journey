#include <stdio.h>

int main(){

int arr[3][6];

int i;
int j;
printf("enter the elemnts of the array\n");

for( i=0;i<3;i++){
    for(j=0;j<6;j++)
    scanf("%d",&arr[i][j]);
}
float sum=0;
for( i=0;i<3;i++){
    for( j=0;j<6;j++)
sum = sum + arr[i][j];
}
float avg= sum/18;
printf("the sum is = %f\n",sum);
printf("the average is = %f\n",avg);


}