#include <stdio.h>

void multiply_matrices(int row1, int col1, int a[row1][col1],
                       int row2, int col2, int b[row2][col2],
                       int result[row1][col2]) {
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < col1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

void print_matrix(int rows, int cols, int matrix[rows][cols]) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int b[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int result[2][2];

    multiply_matrices(2, 3, a, 3, 2, b, result);

    printf("Product of matrices:\n");
    print_matrix(2, 2, result);

    return 0;
}
