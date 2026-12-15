# Experiment 4: Student Details Input and Formatted Output

## Aim
Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.

## Theory / Concept Used
Input is taken with scanf() (for numbers) and fgets() (for strings containing spaces). Format specifiers: %d (int), %f (float), %s (string), %c (char). Field width and precision (e.g. %-15s, %6.2f) give formatted, aligned output.

## Program
```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';     /* remove newline */

    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\n------ STUDENT DETAILS ------\n");
    printf("%-12s : %s\n", "Name", name);
    printf("%-12s : %d\n", "Age", age);
    printf("%-12s : %.2f, %.2f, %.2f\n", "Marks", m1, m2, m3);
    printf("%-12s : %.2f\n", "Total", total);
    printf("%-12s : %.2f%%\n", "Percentage", percentage);
    return 0;
}
```

## How to compile and run
```bash
gcc student_input_details.c -o student_input_details
./student_input_details
```

**Sample input used:** `Jashan Thakur`, `18`, `85 90 88`

## Output
```text
Enter your name: Jashan Thakur
Enter your age: 18
Enter marks in three subjects: 85 90 88

------ STUDENT DETAILS ------
Name         : Jashan Thakur
Age          : 18
Marks        : 85.00, 90.00, 88.00
Total        : 263.00
Percentage   : 87.67%
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
