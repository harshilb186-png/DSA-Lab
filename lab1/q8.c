#include <stdio.h>

int main() {

    int m, n, i, j;
    printf("Enter Number Of Rows & Columns: ");
    scanf("%d %d", &m, &n);

    int A[m][n];

    printf("Enter elements of the array:\n");
    for (int r = 0; r < m; r++) {
        for (int c = 0; c < n; c++) {
            scanf("%d", &A[r][c]);
        }
    }

    printf("Enter index i and j: ");
    scanf("%d %d", &i, &j);

    int *BA = &A[0][0];
    int w = sizeof(int);

    // Row-Major Address
    int *rowMajorAddr = BA + (i * n + j);

    // Column-Major Address
    int *colMajorAddr = BA + (j * m + i);

    printf("\n    |Address Calculation|    \n");
    printf("Base Address (A[0][0]): %p\n", (void*)BA);

    printf("\nRow-Major Address (calculated): %p\n", (void*)rowMajorAddr);
    printf("Actual Address (&A[%d][%d]): %p\n", i, j, (void*)&A[i][j]);

    printf("\nColumn-Major Address (calculated): %p\n", (void*)colMajorAddr);

    return 0;
}
