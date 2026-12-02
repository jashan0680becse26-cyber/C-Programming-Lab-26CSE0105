# Experiment 8: Ternary Operator and Type Casting

## Aim
Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.

## Theory / Concept Used
The ternary (conditional) operator *condition ? value1 : value2* is a short form of if-else. Type casting converts one data type to another: implicit (automatic) conversion happens in mixed expressions, explicit casting is written as *(type) expression*. Converting float to int drops the fraction; a char holds an ASCII code that can be converted to int and back.

## Program
```c
#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    float f = 7.85f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("float %.2f cast to int   : %d\n", f, (int)f);
    printf("int %d cast to float    : %.2f\n", a, (float)a);
    printf("char '%c' cast to int    : %d\n", ch, (int)ch);
    printf("int 100 cast to char     : %c\n", (char)100);
    printf("7 / 2 = %d, (float)7 / 2 = %.2f\n", 7 / 2, (float)7 / 2);
    return 0;
}
```

## How to compile and run
```bash
gcc ternary_typecasting.c -o ternary_typecasting
./ternary_typecasting
```

**Sample input used:** `25 78 43`

## Output
```text
Enter three numbers: 25 78 43
Maximum of 25, 78 and 43 is 78

--- Type Casting ---
float 7.85 cast to int   : 7
int 25 cast to float    : 25.00
char 'A' cast to int    : 65
int 100 cast to char     : d
7 / 2 = 3, (float)7 / 2 = 3.50
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
