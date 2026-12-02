# Experiment 28: Add Two Distances (Structures)

## Aim
Create a program to add two distances in inch & feet using the concept of structures.

## Theory / Concept Used
A structure Distance with members feet and inch is used. After adding the two distances, inches may be 12 or more, so they are normalised: 12 inches = 1 foot (feet += inch / 12, inch = inch % 12).

## Program
```c
#include <stdio.h>

struct Distance {
    int feet;
    int inch;
};

int main(void)
{
    struct Distance d1, d2, sum;

    printf("Enter first distance (feet inch): ");
    scanf("%d %d", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inch): ");
    scanf("%d %d", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12) {
        sum.feet += sum.inch / 12;
        sum.inch  = sum.inch % 12;
    }

    printf("Sum of distances = %d feet %d inch\n", sum.feet, sum.inch);
    return 0;
}
```

## How to compile and run
```bash
gcc structure_distance_add.c -o structure_distance_add
./structure_distance_add
```

**Sample input used:** `5 9`, `3 8`

## Output
```text
Enter first distance (feet inch): 5 9
Enter second distance (feet inch): 3 8
Sum of distances = 9 feet 5 inch
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
