# Experiment 20: Prime Numbers Between Intervals

## Aim
Write program to Display Prime Numbers Between Intervals Using Function.

## Theory / Concept Used
A function groups reusable code. isPrime(n) returns 1 if n has no divisor between 2 and sqrt(n), else 0. main() reads the interval and calls the function for each number in it. Components of a function: declaration (prototype), definition and call.

## Program
```c
#include <stdio.h>

int isPrime(int n);                 /* function prototype */

int main(void)
{
    int low, high, i;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d: ", low, high);
    for (i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
    return 0;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
```

## How to compile and run
```bash
gcc prime_between_intervals.c -o prime_between_intervals
./prime_between_intervals
```

**Sample input used:** `10 50`

## Output
```text
Enter lower and upper limit: 10 50
Prime numbers between 10 and 50: 11 13 17 19 23 29 31 37 41 43 47 
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
