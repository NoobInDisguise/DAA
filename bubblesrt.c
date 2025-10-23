/*#include<stdio.h>
#include<stdlib.h>
void bubblesort(int* a, int len){
	int flag=0;
	int i,j,temp;
	for (i=0;i<len;i++){
		flag=0;
		for(j=0;j<len-i-1;j++){
			if(a[j-1]>a[j]){
				flag++;
				temp=a[j-1];
				a[j-1]=a[j];
				a[j]=temp;
			}
		}
		if (flag==0) break;
	}
}

int main(int argc, char** argv){
	int arr[]={3,5,2,8,15,18,29,6,4};
	int length=sizeof(arr)/sizeof(arr[0]);
	for (int i=0 ; i<length ; i++)
		printf("%d ", arr[i]);
	printf("\n");

	bubblesort(arr,length);
	for (int i=0 ; i<length ; i++)
		printf("%d", arr[i]);
	printf("\n");

	return 0;
}
*/


#include<stdio.h>
#include<stdlib.h>

void bubblesort(int* a, int len){
    int flag = 0;
    int i, j, temp;
    for (i = 0; i < len - 1; i++) { // Should stop at len-1
        flag = 0;
        for (j = 0; j < len - i - 1; j++) { // Should start at 0 and stop before len-i-1
            if (a[j] > a[j + 1]) {
                flag++;
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
        if (flag == 0) break;
    }
}

int main(int argc, char** argv){
    int arr[] = {3, 5, 2, 8, 15, 18, 29, 6, 4};
    int length = sizeof(arr) / sizeof(arr[0]);

    // Print array before sorting
    for (int i = 0; i < length; i++)
        printf("%d ", arr[i]);
    printf("\n");

    bubblesort(arr, length);

    // Print array after sorting
    for (int i = 0; i < length; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}











































































































































































































