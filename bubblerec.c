/*#include<stdio.h>
#include<stdlib.h>

void bublesort(int* a, int len){
	if(len==1) return;
	int i;
	int temp;
	for(i =0; i<len; i++){
		if(a[i]<a[i-1]){
			temp = a[i];
			a[i] = a[i-1];
			a[i-1] = temp;
		}
	}
	bublesort(a , len-1);
}

void printarray(int *a, int len) {
    for (int i = 0; i < len; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}



int main(int argc, char** argv){
	int arr[] = {1, 3, 5, 89, 12, 2, 10};
	int len = sizeof(arr) / sizeof(arr[0]);
	printf("Print the original array\n");
	printarray(arr, len);
	bublesort(arr, len);
	printf("Print the sorted array\n");
	printarray(arr,len);
	return 0;
}*/


#include <stdio.h>
#include <stdlib.h>

void bubblesort(int* a, int len) {
    if (len == 1) return;
    int i, temp;
    for (i = 1; i < len; i++) {
        if (a[i] < a[i - 1]) {
            temp = a[i];
            a[i] = a[i - 1];
            a[i - 1] = temp;
        }
    }
    bubblesort(a, len - 1);
}

void printarray(int* a, int len) {
    for (int i = 0; i < len; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main(int argc, char** argv) {
    int arr[] = {1, 3, 5, 89, 12, 2, 10};
    int len = sizeof(arr) / sizeof(arr[0]);
    printf("Print the original array\n");
    printarray(arr, len);
    bubblesort(arr, len);
    printf("Print the sorted array\n");
    printarray(arr, len);
    return 0;
}

