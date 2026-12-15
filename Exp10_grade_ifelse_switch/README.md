# Experiment 10: Grade Calculator (if-else / switch)

## Aim
Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.

## Theory / Concept Used
The **if-else-if ladder** tests conditions from top to bottom and executes the first block whose condition is true. The **switch** statement selects one of many cases by comparing an integer/char value; *break* stops fall-through and *default* handles unmatched values.

## Program
```c
#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks : %d\nGrade : %c\n", marks, grade);

    switch (grade) {
        case 'A': printf("Remarks : Outstanding\n");     break;
        case 'B': printf("Remarks : Very Good\n");       break;
        case 'C': printf("Remarks : Good\n");            break;
        case 'D': printf("Remarks : Satisfactory\n");    break;
        case 'F': printf("Remarks : Fail, work harder\n"); break;
        default : printf("Remarks : Invalid marks\n");
    }
    return 0;
}
```

## How to compile and run
```bash
gcc grade_ifelse_switch.c -o grade_ifelse_switch
./grade_ifelse_switch
```

**Sample input used:** `82`

## Output
```text
Enter marks (0-100): 82
Marks : 82
Grade : B
Remarks : Very Good
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
