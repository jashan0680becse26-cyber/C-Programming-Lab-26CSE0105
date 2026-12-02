# Experiment 23: Array of Marks and Matrix Addition

## Aim
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.

## Theory / Concept Used
An array stores a fixed number of elements of the same type in contiguous memory, accessed by an index starting at 0. A single loop is used to find total, highest and lowest. A 2D array a[row][col] is processed with nested loops; in matrix addition c[i][j] = a[i][j] + b[i][j].

## Program
```c
#include <stdio.h>

int main(void)
{
    int marks[5], i, total = 0, max, min;
    int a[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int b[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int c[3][3], j;

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", max);
    printf("Lowest  = %d\n", min);

    printf("\nMatrix Addition (A + B):\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            c[i][j] = a[i][j] + b[i][j];
            printf("%4d", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
```

## How to compile and run
```bash
gcc array_marks_matrix_add.c -o array_marks_matrix_add
./array_marks_matrix_add
```

**Sample input used:** `78 85 92 64 88`

## Output
```text
Enter marks of 5 students: 78 85 92 64 88
Total   = 407
Average = 81.40
Highest = 92
Lowest  = 64

Matrix Addition (A + B):
  10  10  10
  10  10  10
  10  10  10
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
