#include<stdio.h>
int main(){

int sum =0;
    int arr[100];
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
        sum = sum +arr[i];
    }


for(int i=0;i<5;i++){
    printf("%d\n",arr[i]);
}

printf("the sum of the array is\n %d\n",sum);
printf("the avg of the array is\n%d\n",sum/5);


}