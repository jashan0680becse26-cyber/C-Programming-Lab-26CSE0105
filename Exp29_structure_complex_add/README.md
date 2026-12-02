# Experiment 29: Add Two Complex Numbers (Structures)

## Aim
Create a program to add two complex numbers using the concept of structures in C.

## Theory / Concept Used
A complex number a + bi is stored in a structure with a real and an imaginary member. (a + bi) + (c + di) = (a + c) + (b + d)i, so the real and imaginary parts are added separately.

## Program
```c
#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex r;
    r.real = x.real + y.real;
    r.imag = x.imag + y.imag;
    return r;
}

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("(%.1f + %.1fi) + (%.1f + %.1fi) = %.1f + %.1fi\n",
           c1.real, c1.imag, c2.real, c2.imag, sum.real, sum.imag);
    return 0;
}
```

## How to compile and run
```bash
gcc structure_complex_add.c -o structure_complex_add
./structure_complex_add
```

**Sample input used:** `3 4`, `2 5`

## Output
```text
Enter real and imaginary part of first number : 3 4
Enter real and imaginary part of second number: 2 5
(3.0 + 4.0i) + (2.0 + 5.0i) = 5.0 + 9.0i
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
