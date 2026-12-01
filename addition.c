#include <stdio.h>

int main() {
    int row, col, i, j;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &row, &col);

    int arr1[row][col], arr2[row][col], sum[row][col];

    printf("Enter the elements of first matrix:\n");

    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("Enter the elements of second matrix:\n");

    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            scanf("%d", &arr2[i][j]);
        }
    }

    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            sum[i][j] = arr1[i][j] + arr2[i][j];
        }
    }

    printf("\nSum of the two matrices is:\n");

    for(i = 0; i < row; i++) {
        for(j = 0; j < col; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
