# Experiment 9: Evaluating Equations

## Aim
Write a program to evaluate each of the following equations: (i) V = u + at, (ii) S = ut + 1/2at^2, (iii) T = 2*a + sqrt(b) + 9c, (iv) H = sqrt(b^2 + p^2).

## Theory / Concept Used
Mathematical formulae are converted into C expressions using operators and the library functions of **math.h** such as sqrt() and pow(). Note that 1/2 in integer arithmetic is 0, so 0.5 or 1.0/2 must be used. The program is compiled with the -lm option to link the math library.

## Program
```c
#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u: ");  scanf("%f", &u);
    printf("Enter a: ");  scanf("%f", &a);
    printf("Enter t: ");  scanf("%f", &t);
    printf("Enter b: ");  scanf("%f", &b);
    printf("Enter c: ");  scanf("%f", &c);
    printf("Enter p: ");  scanf("%f", &p);

    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\n(i)   V = u + at           = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2     = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);
    return 0;
}
```

## How to compile and run
```bash
gcc equations.c -o equations -lm
./equations
```

**Sample input used:** `10`, `2`, `5`, `16`, `2`, `4`

## Output
```text
Enter u: 10
Enter a: 2
Enter t: 5
Enter b: 16
Enter c: 2
Enter p: 4

(i)   V = u + at           = 20.00
(ii)  S = ut + 1/2at^2     = 75.00
(iii) T = 2a + sqrt(b) + 9c = 26.00
(iv)  H = sqrt(b^2 + p^2)  = 16.49
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
