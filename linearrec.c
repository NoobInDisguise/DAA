
#include<stdlib.h>
#include <stdio.h>

// Recursive function for linear search
int recursive_linear_search(int arr[], int n, int key) {
    // Base case: if size is 0, element not found
    if (n == 0)
        return -1;

    // If last element matches the key, return its index
    if (arr[n - 1] == key)
        return n - 1;

    // Otherwise, search in the rest of the array
    return recursive_linear_search(arr, n - 1, key);
}

int main() {
    int arr[] = {4, 2, 3, 10, 40};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 10;

    int result = recursive_linear_search(arr, n, key);

    if (result == -1)
        printf("Element not found in the array.\n");
    else
        printf("Element found at index %d.\n", result);

    return 0;
}

