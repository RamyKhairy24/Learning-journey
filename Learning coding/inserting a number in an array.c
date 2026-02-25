#include <stdio.h>

int main() {
    int arr[11];  // Increased size to accommodate insertion
    int x, pos;
    int i;
    
    printf("Please enter the elements of the array (10 elements):\n");
    
    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Please enter the value you want to insert and its position (0-10):\n");
    scanf("%d %d", &x, &pos);
    
    // Shift elements to make space for the new element
    for(i = 10; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    
    // Insert the new element
    arr[pos] = x;
    
    printf("The array is now:\n");
    for(i = 0; i < 11; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}