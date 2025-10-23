/*#include<stdio.h>
#include<stdlib.h>

int binary_search(int* a, int left,int right, int data){
	int mid;
	while( left <= right){
		int mid = (left + right)/2;

		if(data == a[mid]){
			return mid;
		}else if(data < a[mid]){
			right = mid-1;
		}else{
			left = mid+1;
		}
	}
	return -1
}

int main(int argc, char** argv){
	a[] = {1, 3, 5, 7, 9, 11, 15, 17, 19};
	int len = (sizeof(arr) / sizeof(a[0]);
	int data = 15;
	left = 0;
	right = len-1;
	int result = binary_search(a[],left ,right, data);

	 if(result != -1) {
        printf("Element %d found at index %d.\n", target, result);
    } else {
        printf("Element %d not found in the array.\n", target);
    }
    return 0;
}*/



/*#include <stdio.h>
#include <stdlib.h>

int binary_search(int* a, int left, int right, int data) {
    int mid;
    while (left <= right) {
        mid = (left + right) / 2;

        if (data == a[mid]) {
            return mid;
        } else if (data < a[mid]) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    return -1;
}

int main(int argc, char** argv) {
    int a[] = {1, 3, 5, 7, 9, 11, 15, 17, 19};
    int len = sizeof(a) / sizeof(a[0]);
    int data = 15;
    int left = 0;
    int right = len - 1;

    int result = binary_search(a, left, right, data);

    if (result != -1) {
        printf("Element %d found at index %d.\n", data, result);
    } else {
        printf("Element %d not found in the array.\n", data);
    }

    return 0;
}*/






//python code

def binary_search(arr, target):
    left = 0
    right = len(arr) - 1

    while left <= right:
        mid = (left + right) // 2

        if arr[mid] == target:
            return mid  # Target found at index mid
        elif arr[mid] < target:
            left = mid + 1  # Search right half
        else:
            right = mid - 1  # Search left half

    return -1  # Target not found

# Example usage
arr = [1, 3, 5, 7, 9, 11, 15, 17, 19]
target = 15

result = binary_search(arr, target)

if result != -1:
    print(f"Element {target} found at index {result}.")
else:
    print(f"Element {target} not found in the array.")
