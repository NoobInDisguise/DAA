/*#include<stdio.h>
#include<stdlib.h>


void selectionsort(int *a, int len){
        int temp;
        if (len<=1) return;
        int  min_indx=0;
        for(int i=1, i<len, i++){
                if(a[i] < a[min_indx]{
                        min_indx = i;
                }
        }*/



#include <stdio.h>
#include <stdlib.h>

void selectionsort(int *a, int len) {
    if (len <= 1) return;

    int min_indx = 0;
    for (int i = 1; i < len; i++) {
        if (a[i] < a[min_indx]) {
            min_indx = i;
        }
    }

    int temp = a[min_indx];
    a[min_indx] = a[0];
    a[0] = temp;

    selectionsort(a + 1, len - 1);
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    selectionsort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}




