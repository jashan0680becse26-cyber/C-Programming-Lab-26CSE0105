# Experiment 7: Operators

## Aim
Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.

## Theory / Concept Used
Operators: arithmetic (+ - * / %), relational (== != > < >= <=) giving 1 or 0, logical (&& || !), assignment (= += -= *= /= %=), increment/decrement (++ --, prefix and postfix) and bitwise (& | ^ ~ << >>) which work on individual bits of integers.

## Program
```c
#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na >  b : %d\na <  b : %d\na >= b : %d\na <= b : %d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>10) : %d\n", (a > 5 && b > 10));
    printf("(a>5 || b>10) : %d\n", (a > 5 || b > 10));
    printf("!(a>5)        : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 4;  printf("c /= 4  -> %d\n", c);
    c %= 3;  printf("c %%= 3  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = 10;
    printf("c++ : %d\n", c++);
    printf("c   : %d\n", c);
    printf("++c : %d\n", ++c);
    printf("c-- : %d\n", c--);
    printf("--c : %d\n", --c);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\n", a & b, a | b, a ^ b, ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a << 1, a >> 1);
    return 0;
}
```

## How to compile and run
```bash
gcc operators.c -o operators
./operators
```

## Output
```text
a = 12, b = 5

--- Arithmetic ---
a + b = 17
a - b = 7
a * b = 60
a / b = 2
a % b = 2

--- Relational ---
a == b : 0
a != b : 1
a >  b : 1
a <  b : 0
a >= b : 1
a <= b : 0

--- Logical ---
(a>5 && b>10) : 0
(a>5 || b>10) : 1
!(a>5)        : 0

--- Assignment ---
c = a   -> 12
c += b  -> 17
c -= 2  -> 15
c *= 2  -> 30
c /= 4  -> 7
c %= 3  -> 1

--- Increment / Decrement ---
c++ : 10
c   : 11
++c : 12
c-- : 12
--c : 10

--- Bitwise ---
a & b  = 4
a | b  = 13
a ^ b  = 9
~a     = -13
a << 1 = 24
a >> 1 = 6
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
