# Experiment 21: Factorial, Prime and Swap Functions

## Aim
Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.

## Theory / Concept Used
Parameters can be passed **by value** (a copy is sent) or **by reference** using pointers. Swapping needs call by reference (addresses &a, &b) because a copy cannot change the caller's variables. factorial(n) = n x (n-1) x ... x 1 is computed in a loop.

## Program
```c
#include <stdio.h>

long factorial(int n)
{
    long f = 1;
    for (int i = 2; i <= n; i++)
        f *= i;
    return f;
}

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void)
{
    int n, p, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));

    printf("Enter a number to check prime: ");
    scanf("%d", &p);
    printf("%d is %s.\n", p, isPrime(p) ? "a prime number" : "not a prime number");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap : a = %d, b = %d\n", a, b);
    return 0;
}
```

## How to compile and run
```bash
gcc factorial_prime_swap_functions.c -o factorial_prime_swap_functions
./factorial_prime_swap_functions
```

**Sample input used:** `5`, `17`, `10 20`

## Output
```text
Enter a number for factorial: 5
Factorial of 5 = 120
Enter a number to check prime: 17
17 is a prime number.
Enter two numbers to swap: 10 20
Before swap: a = 10, b = 20
After swap : a = 20, b = 10
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
