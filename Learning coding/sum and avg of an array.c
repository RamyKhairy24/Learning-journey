#include <stdio.h>

int main(){


int arr[10];
int sum;
int i;
int avg;

printf("please enter the elemnts of the array\n");

for(i=0;i<10;i++){
    scanf("%d",&arr[i]);
}

for(i=0;i<10;i++){
    printf("\n%d\n",arr[i]);
}

sum=0;

for(i=0;i<10;i++){

    sum = sum + arr[i];
}
avg = sum/10;


printf("the sum is =%d\n",sum);
printf("the average is =%d\n",avg);


}