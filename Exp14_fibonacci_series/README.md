# Experiment 14: Fibonacci Series

## Aim
Implement a program to generate the Fibonacci series.

## Theory / Concept Used
Fibonacci series: each term is the sum of the previous two terms (0, 1, 1, 2, 3, 5, 8, ...). Two variables hold the first two terms and a loop generates the next term n times.

## Program
```c
#include <stdio.h>

int main(void)
{
    int n, i, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
    return 0;
}
```

## How to compile and run
```bash
gcc fibonacci_series.c -o fibonacci_series
./fibonacci_series
```

**Sample input used:** `10`

## Output
```text
Enter number of terms: 10
Fibonacci series: 0 1 1 2 3 5 8 13 21 34 
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
