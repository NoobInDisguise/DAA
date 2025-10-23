#include<stdio.h>
#include<stdlib.h>

/*int* i fmcs(int *a, int low, int high, int mid){
	int* result = (int*)calloc(3,sizeof(int));
	int lsum = -INT_MAX; int mleft;
	int rsum = -INT_MAX; int mright;
	int sum = 0,i,j;
	for(i=0; i<low; i--){
		sum += a[i];
		if(sum > lsum){
			lsum = sum;
			mleft = i;
		}
	}
	sum = 0;
	for(j=0; j<high; j++){
	 	sum += a[j];
		if(sum > rsum)
			rsum = sum;
			mright = j;
		}
	}
	result[0] = mleft;
	result[1] = mright;
	result[2] = lsum+rsum;
	return result;
}


int*i findmaxsubarray(int*a, int low, int high){
	int* result = (int*)calloc(3,sizeof(int));
	if(high==low){
		result[0]=low;
		result0[1]=high;
		result[2]=a[low];
		return result;
	}else{
		int mid=(low+high)/2;
		int*dl=findmaxsubarray(a,low,mid);
		int*dr=findmaxsubarray(a,mid+1,high);
		int*c=fmcs(a,low,mid,high);
		if((dl[2]>=dr[2]&&(dl[2]>=c[2])){
			return dl;
		}else if((dr[2]>=dl[2]&&(dr[2]>=c[2])){
			return dr;
		}else{
			return c;
		}
	}
}


int main(int* argc, char argv){
	int arr[] = {13, -3, -25, 20, -3, -16, -23, 18, 20, -7, 12, -5, -22, 15, -4, 7};
	int n = sizeof(arr) / sizeof(arr[0]);

	int* result = findmaxsubarray(arr, 0, n - 1);

	printf("Maximum subarray found from index %d to %d with sum %d\n", result[0], result[1], result[2]);
	return 0;
}*/




#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Find max crossing subarray sum that crosses mid
int* fmcs(int* a, int low, int mid, int high) {
    static int result[3]; // Static array to avoid dynamic allocation
    int lsum = INT_MIN, sum = 0, mleft = mid;
    for (int i = mid; i >= low; i--) {
        sum += a[i];
        if (sum > lsum) {
            lsum = sum;
            mleft = i;
        }
    }

    int rsum = INT_MIN;
    sum = 0;
    int mright = mid + 1;
    for (int j = mid + 1; j <= high; j++) {
        sum += a[j];
        if (sum > rsum) {
            rsum = sum;
            mright = j;
        }
    }

    result[0] = mleft;
    result[1] = mright;
    result[2] = lsum + rsum;
    return result;
}

// Recursive function to find max subarray and sum
int* findmaxsubarray(int* a, int low, int high) {
    static int result[3]; // Static array to avoid dynamic allocation
    if (high == low) {
        result[0] = low;
        result[1] = high;
        result[2] = a[low];
        return result;
    } else {
        int* dl = findmaxsubarray(a, low, (low + high) / 2);
        int* dr = findmaxsubarray(a, (low + high) / 2 + 1, high);
        int* c = fmcs(a, low, (low + high) / 2, high);

        if (dl[2] >= dr[2] && dl[2] >= c[2]) {
            return dl;
        } else if (dr[2] >= dl[2] && dr[2] >= c[2]) {
            return dr;
        } else {
            return c;
        }
    }
}

int main() {
    int arr[] = {13, -3, -25, 20, -3, -16, -23, 18, 20, -7, 12, -5, -22, 15, -4, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    int* result = findmaxsubarray(arr, 0, n - 1);

    printf("Maximum subarray found from index %d to %d with sum %d\n", result[0], result[1], result[2]);
    return 0;
}
