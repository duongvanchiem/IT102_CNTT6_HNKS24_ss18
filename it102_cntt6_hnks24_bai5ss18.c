#include <stdio.h>
void updateElement(int arr[], int size, int newValue, int position) {
    if (position >= 0 && position < size) {
        arr[position] = newValue;
    } else {
        printf("Invalid position!\n");
    }
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    updateElement(arr, size, 99, 2); // update element at index 2 to 99
    printf("\nUpdated array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
