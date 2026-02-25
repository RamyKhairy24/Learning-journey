#include<stdio.h>

int main() {
    int n;
    int i;

    printf("Enter the array size\n");
    scanf("%d", &n);
    
    int array[n];
    int *parray = array;
    printf("Enter the elements of the array\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &array[i]);
    }

    
    printf("The elements of the array are:\n");
    for(i = 0; i < n; i++) {
        printf("%d\n", *(parray + i));
    }
int max = array[0];
    for(i = 0;i < n; i++){
    
        if(max < *(parray + i)){
            max = *(parray + i);
        }
    }
printf("the max is = %d\n", max);


int min = array[0];
   for(i = 0;i < n; i++){
        
        if(min > *(parray + i)){
            min = *(parray + i);
        }
    }
printf("the min is = %d\n", min);

}
