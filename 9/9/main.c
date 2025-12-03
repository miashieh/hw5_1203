#include <stdio.h>

int binarySearch(int arr[], int left, int right, int key) {
    if (left > right)
        return -1; // not found

    int mid = (left + right) / 2;

    if (arr[mid] == key)
        return mid;
    else if (key < arr[mid])
        return binarySearch(arr, left, mid - 1, key);
    else
        return binarySearch(arr, mid + 1, right, key);
}

int main() {
    int arr[] = { 1, 3, 5, 7, 9, 11, 13 };
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 7;

    int result = binarySearch(arr, 0, size - 1, key);

    if (result != -1)
        printf("Found %d at index %d\n", key, result);
    else
        printf("%d not found.\n", key);

    return 0;
}
