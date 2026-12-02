# Experiment 11: Sum of First n Natural Numbers (while)

## Aim
Create a program using while loop to print the sum of first n natural numbers.

## Theory / Concept Used
A **while** loop is an entry-controlled loop: the condition is checked before every iteration. Here a counter i runs from 1 to n and is added to an accumulator sum. Formula check: sum = n(n+1)/2.

## Program
```c
#include <stdio.h>

int main(void)
{
    int n, i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Check using formula n(n+1)/2    = %d\n", n * (n + 1) / 2);
    return 0;
}
```

## How to compile and run
```bash
gcc sum_natural_while.c -o sum_natural_while
./sum_natural_while
```

**Sample input used:** `10`

## Output
```text
Enter n: 10
Sum of first 10 natural numbers = 55
Check using formula n(n+1)/2    = 55
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
