# Experiment 24: Find Duplicates in an Array

## Aim
Practice while an array of integers is given, find all duplicates in the array.

## Theory / Concept Used
Every element is compared with all the elements after it using nested loops. When a match is found the value is a duplicate; a printed[] marker array makes sure that each duplicate value is reported only once.

## Program
```c
#include <stdio.h>

int main(void)
{
    int arr[] = {4, 3, 2, 7, 8, 2, 3, 1, 5, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, found = 0, printed[11] = {0};

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nDuplicate elements: ");
    for (i = 0; i < n; i++) {
        if (printed[i]) continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printed[j] = 1;
                if (!printed[i]) {
                    printf("%d ", arr[i]);
                    printed[i] = 1;
                    found = 1;
                }
            }
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
```

## How to compile and run
```bash
gcc find_duplicates.c -o find_duplicates
./find_duplicates
```

## Output
```text
Array: 4 3 2 7 8 2 3 1 5 5 5 
Duplicate elements: 3 2 5 
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
