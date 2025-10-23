/*#include<stdio.h>
#include<stdlib.h>

void printarray(int,int,int(*)[]);
void subarray(int,int,int(*)[],int(*)[],int(*)[]);
int main(int argc,char** argv){
	int td[3][4]={{2,4,6,8},{1,3,9,5},{7,8,10,15}};
	int sd[3][4]={{2,4,6,8},{,1,3,9,5},{7,8,10,15}};
	int result[3][4];
	int row=sizeof(td)/sizeof(td[0]);
	int col=sizeof(td[0])/sizeof(td[0][0]);
	printarrray(row,column,result);
	return 0;
}

void printarray(int row, int col, int a[row][col]){
        int i,j;
        for(i=0;i<row;i++){
                for(j=0;j<col;j++){
                        printf("%d\t", a[i][j]);
                }
                printf("\n");
        }
}*/


#include<stdio.h>
#include<stdlib.h>

void printarray(int row, int col, int a[row][col]);
void sumarray(int row, int col, int a[row][col], int b[row][col], int result[row][col]);

int main(int argc, char** argv){
    int td[3][4] = {{2, 4, 6, 8}, {1, 3, 9, 5}, {7, 8, 10, 15}};
    int sd[3][4] = {{2, 4, 6, 8}, {1, 3, 9, 5}, {7, 8, 10, 15}};
    int result[3][4];

    int row = sizeof(td)/sizeof(td[0]);
    int col = sizeof(td[0])/sizeof(td[0][0]);

    sumarray(row, col, td, sd, result);

    printf("Result of matrix addition:\n");
    printarray(row, col, result);

    return 0;
}

void printarray(int row, int col, int a[row][col]){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

void sumarray(int row, int col, int a[row][col], int b[row][col], int result[row][col]){
    int i, j;
    for(i = 0; i < row; i++){
        for(j = 0; j < col; j++){
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}
