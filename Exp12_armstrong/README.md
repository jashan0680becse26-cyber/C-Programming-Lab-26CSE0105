# Experiment 12: Armstrong Number

## Aim
Create a program to check a number is Armstrong or not using for loop.

## Theory / Concept Used
An Armstrong number of n digits equals the sum of its digits each raised to the power n. Example: 153 = 1^3 + 5^3 + 3^3. The program counts digits, then a for loop extracts each digit using % 10 and / 10 and adds its power.

## Program
```c
#include <stdio.h>
#include <math.h>

int main(void)
{
    int num, temp, digit, n = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)      /* count digits */
        n++;

    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)round(pow(digit, n));
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
```

## How to compile and run
```bash
gcc armstrong.c -o armstrong -lm
./armstrong
```

**Sample input used:** `153`

## Output
```text
Enter a number: 153
153 is an Armstrong number.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
