#include <stdio.h>

int main(){

int arr[3][6];



printf("please enter the elemnts of the array\n");

for(int i=0;i<3;i++){
    for(int j=0;j<6;j++){
        scanf("%d",&arr[i][j]);
    }
}

for(int i=0;i<3;i++){
    for(int j=0;j<6;j++){
        printf("the elemnts of the array is =%d %d\n",i,j,arr[i][j]);
    }
}







}