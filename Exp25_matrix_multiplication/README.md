# Experiment 25: Matrix Multiplication

## Aim
Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays.

## Theory / Concept Used
Matrix A (r1 x c1) can be multiplied with matrix B (r2 x c2) only if c1 = r2. The result has size r1 x c2 and c[i][j] = sum of a[i][k] * b[k][j] for k = 0 .. c1-1. Three nested loops are used.

## Program
```c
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
```

## How to compile and run
```bash
gcc matrix_multiplication.c -o matrix_multiplication
./matrix_multiplication
```

## Output
```text
Matrix A (2x3):
   1   2   3
   4   5   6
Matrix B (3x2):
   7   8
   9  10
  11  12
Product A x B (2x2):
   58   64
  139  154
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
