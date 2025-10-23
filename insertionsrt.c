#include<stdio.h>
#include<stdlib.h>

void insertion_sort(int * a, int len){
    int i, j, key;
    for(j = 1; j < len; j++){
        key = a[j];
        i = j - 1;
        while(i >= 0 && a[i] > key){
            a[i + 1] = a[i];
            i--;
        }
        a[i + 1] = key;
    }
}

void printarray(int* a, int len){
    int i;
    for(i = 0; i < len; i++){
        printf("%d\t", a[i]);
    }
    printf("\n");
}

int main(int argc, char** argv){
    int arr[] = {3, 8, 6, 0, 2, 4, 7};
    int len = 7;
    printarray(arr, len);
    insertion_sort(arr, len);
    printarray(arr, len);

    return 0;
}

