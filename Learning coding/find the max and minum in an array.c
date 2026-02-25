#include <stdio.h>

int main() {
    int arr[10];
    int i;
    
    // Input
    printf("Enter 10 numbers: ");
    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    // Sort the array (bubble sort - simple but not most efficient)
    for(int i = 0; i < 10; i++) {
        for(int j = i+1; j < 10; j++) {
            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    // Results
    printf("Second smallest: %d\n", arr[1]);
    printf("Second largest: %d\n", arr[8]);
    
    return 0;
}