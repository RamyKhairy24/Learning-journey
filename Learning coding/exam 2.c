#include <stdio.h>

int main(){

    int arr[10];
    int x;
    int i;
    int count =0;
    printf("please enter numbers of an array\n");
        scanf("%d",&arr[i]);
    
printf("enter a number to search\n");
scanf("%d",&x);

for(i=0;i<10;i++){
    if(arr[i]==x){
        count++;
    }
}

printf("number of occurences:%d\n",count);





}