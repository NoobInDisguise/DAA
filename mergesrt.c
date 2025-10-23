#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
void merge(int * a, int si, int mid, int li){
	int n1 = mid-si+1;
	int n2 = li-mid;
	int left[n1+1];
	int right[n2+1];
	int i,j;
	for (i=1; i<=n1; i++){
		left[i-1] = a[si+i+1];
	}
	for(j=1; j<=n2; j++){
		right[j-1] = a[mid+j];
	}
	left[n1]=INT_MAX;
	right[n2]=INT_MAX;
	i=0;
	j=0;
	int k;
	for(k=si; k<=li; k++){
		if(left[i] <= right[j]){
			a[k]=left[i];
			i++;
		}else{
			a[k]=right[j];
			j++;
		}
	}
}

void print_array(int *a, int len) {
	int i;
    for (i = 0; i < len; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void mergesort(int * a, int si, int li){
	if (si < li){
		int mid = (si+li)/2;
		mergesort(a, si, mid);
		mergesort(a, mid+1, li);
		merge(a, si, mid, li);
	}
}


int  main(int argc , char** argv){
	int si,li;
	si = 0;
	int len;
	li = len - 1;
	int arr[] ={7, 4, 5, 3, 6, 8, 4, 1};
	len=(sizeof(arr) / sizeof(arr[0]));
	printf("Print the original array\n");
	print_array(arr , len);
	printf("Print the sorted array\n");
	mergesort(arr,si,li);
	print_array(arr , len);

	return 0;
}
