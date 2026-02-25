#include <stdio.h>

int main(){

    int arr[100];
    int sum=0;
    

    printf("please enter 10 numbers:\n");
    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
        sum = sum+arr[i];
    }
int max = arr[0];
for(int i=0;i<10;i++){
    if(arr[i]>max){
        max = arr[i];
    }
}
printf("the max is \n%d\n",max);





}