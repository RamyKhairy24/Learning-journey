#include <stdio.h>
int main(){

int arr[100];

printf("please enter 10 numbers:\n");

for(int i=0;i<10;i++){
    scanf("%d",&arr[i]);
}
int min =arr[0];

for(int i=0;i<10;i++){
    if(arr[i]<min){
        min=arr[i];
    }

}

printf("the min is\n%d\n",min);

}