#include <stdio.h>

void countElements(int arr[], int size) {
    int visited[size];
    for(int i=0; i<size; i++) visited[i] = 0;

    for(int i=0; i<size; i++) {
        if(visited[i] == 1) continue;
        
        int count = 1;
        for(int j=i+1; j<size; j++) {
            if(arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("%d occurs %d times\n", arr[i], count);
    }
}

int main() {
    int arr[] = {2, 3, 2, 5, 3, 7, 5, 5};
    int size = sizeof(arr)/sizeof(arr[0]);
    countElements(arr, size);
    return 0;
}