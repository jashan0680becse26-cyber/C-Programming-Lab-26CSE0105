# Experiment 26: Matrix Transpose

## Aim
Use array concept to find transpose of a Matrix.

## Theory / Concept Used
The transpose of a matrix is obtained by interchanging its rows and columns: t[j][i] = a[i][j]. A matrix of size r x c becomes c x r.

## Program
```c
#include <stdio.h>

int main(void)
{
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int t[3][2];
    int i, j;

    printf("Original matrix (2x3):\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) printf("%4d", a[i][j]);
        printf("\n");
    }

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            t[j][i] = a[i][j];

    printf("Transpose (3x2):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) printf("%4d", t[i][j]);
        printf("\n");
    }
    return 0;
}
```

## How to compile and run
```bash
gcc matrix_transpose.c -o matrix_transpose
./matrix_transpose
```

## Output
```text
Original matrix (2x3):
   1   2   3
   4   5   6
Transpose (3x2):
   1   4
   2   5
   3   6
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
