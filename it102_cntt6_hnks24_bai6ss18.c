#include <stdio.h>
int searchElement(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}
int main() {
    int arr[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int value = 7;
    int result = searchElement(arr, size, value);
    printf("Index of %d is: %d\n", value, result);
    return 0;
}
