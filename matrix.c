#include<stdio.h>
#include<stdlib.h>
void printarray(int,int,int(*)[]);
int main(int argc, char** argv){
	int td[3][4] = {{2,4,6,8},{1,3,9,5},{7,8,10,15}};

	int row = sizeof(td)/sizeof(td[0]);
	int col = sizeof(td[0])/sizeof(td[0][0]);
	/*printf("row = %d\n",row);
	printf("col = %d\n",col);*/
	printarray(row,col,td);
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
}


#include <stdio.h>
#include <stdlib.h>

void printarray(int a[][4], int row, int col) {  //
    int i, j;
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char **argv) {
    int td[3][4] = {{2, 4, 6, 8}, {1, 3, 9, 5}, {7, 8, 10, 15}};

    int row = sizeof(td) / sizeof(td[0]);
    int col = sizeof(td[0]) / sizeof(td[0][0]);

    printarray(td, row, col);

    return 0;
}

