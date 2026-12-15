# Experiment 5: Variables, Constants and Scope

## Aim
Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.

## Theory / Concept Used
A variable is a named memory location with a data type. Constants are created with the **const** keyword or #define. Identifier rules: letters, digits and underscore only, cannot start with a digit, cannot be a keyword, case sensitive. Scope: a **global** variable is visible in the whole file, a **local** variable only inside its function, and a **block** variable only inside its { } block (an inner variable hides the outer one with the same name).

## Program
```c
#include <stdio.h>

int globalCount = 100;                 /* global scope */

int main(void)
{
    int studentAge = 18;               /* camelCase */
    float cgpa_value = 8.75f;          /* snake_case */
    char grade = 'A';
    const float PI = 3.14159f;         /* constant */
    int x = 10;

    printf("Age      : %d\n", studentAge);
    printf("CGPA     : %.2f\n", cgpa_value);
    printf("Grade    : %c\n", grade);
    printf("PI       : %.5f\n", PI);
    printf("Global   : %d\n", globalCount);

    printf("\nOuter x  : %d\n", x);
    {
        int x = 50;                    /* block scope, hides outer x */
        printf("Inner x  : %d\n", x);
    }
    printf("Outer x again : %d\n", x);
    return 0;
}
```

## How to compile and run
```bash
gcc variables_constants_scope.c -o variables_constants_scope
./variables_constants_scope
```

## Output
```text
Age      : 18
CGPA     : 8.75
Grade    : A
PI       : 3.14159
Global   : 100

Outer x  : 10
Inner x  : 50
Outer x again : 10
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
