#include <stdio.h>

int recursiveMaximum(int arr[], int size) {
    if (size == 1)
        return arr[0];

    int maxRest = recursiveMaximum(arr, size - 1);

    return arr[size - 1] > maxRest ? arr[size - 1] : maxRest;
}

int main() {
    int arr[] = { 2, 7, 3, 9, 5 };
    int size = sizeof(arr) / sizeof(arr[0]);

    int max = recursiveMaximum(arr, size);

    printf("Maximum value: %d\n", max);

    return 0;
}
