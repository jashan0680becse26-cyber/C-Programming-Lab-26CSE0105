# Experiment 16: Positive, Negative or Zero (switch)

## Aim
Write a program using switch case statement to check whether a number is positive, negative or zero.

## Theory / Concept Used
A switch cannot test a range directly, so the sign of the number is converted into a small integer expression (*(n > 0) - (n < 0)* gives 1, -1 or 0) that is used as the switch expression.

## Program
```c
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:
            printf("%d is positive.\n", n);
            break;
        case -1:
            printf("%d is negative.\n", n);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }
    return 0;
}
```

## How to compile and run
```bash
gcc positive_negative_zero_switch.c -o positive_negative_zero_switch
./positive_negative_zero_switch
```

**Sample input used:** `-7`

## Output
```text
Enter a number: -7
-7 is negative.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
