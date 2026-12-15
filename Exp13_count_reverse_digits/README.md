# Experiment 13: Count and Reverse Digits

## Aim
Create a program to count the digits in a number and then print the reverse of the number also.

## Theory / Concept Used
Using a loop, the last digit is obtained with *n % 10* and removed with *n / 10*. Each time a digit is removed the counter is increased, and the reverse is built using *rev = rev * 10 + digit*.

## Program
```c
#include <stdio.h>

int main(void)
{
    int num, temp, digit, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp /= 10;
    }

    printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d          = %d\n", num, rev);
    return 0;
}
```

## How to compile and run
```bash
gcc count_reverse_digits.c -o count_reverse_digits
./count_reverse_digits
```

**Sample input used:** `12345`

## Output
```text
Enter a number: 12345
Number of digits in 12345 = 5
Reverse of 12345          = 54321
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
