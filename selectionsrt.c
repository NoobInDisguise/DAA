


#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b);

void selection_sort(int *a, int len) {
    int i, j, min;

    for (i = 0; i < len - 1; i++) {
        min = i;

        for (j = i + 1; j < len; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }
        swap(&a[i], &a[min]);
    }
}

void swap(int* a, int* b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void print_array(int *a, int len) {
    for (int i = 0; i < len; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int len = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    print_array(arr, len);

    selection_sort(arr, len);

    printf("Sorted array:\n");
    print_array(arr, len);

    return 0;
}
