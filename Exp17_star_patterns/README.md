# Experiment 17: Star Patterns

## Aim
Write a program to print the following patterns: (a) left-aligned star triangle, (b) right-aligned star triangle (6 rows each).

## Theory / Concept Used
Pattern programs use nested loops: the outer loop controls the rows and the inner loop(s) control what is printed in each row. In (a) row i prints i stars. In (b) row i first prints (6 - i) blank positions and then i stars.

## Program
```c
#include <stdio.h>

int main(void)
{
    int i, j, rows = 6;

    printf("Pattern (a)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    printf("\nPattern (b)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf("  ");
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
```

## How to compile and run
```bash
gcc star_patterns.c -o star_patterns
./star_patterns
```

## Output
```text
Pattern (a)
* 
* * 
* * * 
* * * * 
* * * * * 
* * * * * * 

Pattern (b)
          * 
        * * 
      * * * 
    * * * * 
  * * * * * 
* * * * * * 
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
