#include <stdio.h>

int main(void)
{
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int b[3][2] = {{7, 8}, {9, 10}, {11, 12}};
    int c[2][2] = {{0}};
    int i, j, k;

    printf("Matrix A (2x3):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) printf("%4d", a[i][j]);
        printf("\n");
    }
    printf("Matrix B (3x2):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) printf("%4d", b[i][j]);
        printf("\n");
    }

    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 3; k++)
                c[i][j] += a[i][k] * b[k][j];

    printf("Product A x B (2x2):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) printf("%5d", c[i][j]);
        printf("\n");
    }
    return 0;
}
