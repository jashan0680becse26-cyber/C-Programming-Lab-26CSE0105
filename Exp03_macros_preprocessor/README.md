# Experiment 3: Macros and Preprocessor Directives

## Aim
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.

## Theory / Concept Used
The preprocessor works before compilation. **#include** pastes a header file, **#define NAME value** creates a symbolic constant (text replacement), and a function-like macro such as *#define SQUARE(x) ((x)*(x))* replaces the call with an expression. Conditional directives (#ifdef/#endif) include code only if a macro is defined. Commented code is removed before compilation and so has no effect on the output.

## Program
```c
#include <stdio.h>

#define PI 3.14159            /* symbolic constant */
#define MAX 100
#define SQUARE(x) ((x) * (x)) /* macro with argument */
#define AREA(r) (PI * (r) * (r))
#define DEBUG

int main(void)
{
    int r = 5;
    printf("Value of PI      : %.5f\n", PI);
    printf("Value of MAX     : %d\n", MAX);
    printf("Square of 7      : %d\n", SQUARE(7));
    printf("Area (radius %d)  : %.2f\n", r, AREA(r));

#ifdef DEBUG
    printf("DEBUG mode is ON\n");
#endif

    // printf("This line is commented, so it will not execute.\n");
    /* printf("This one too.\n"); */
    printf("Commented lines have no effect on output.\n");
    return 0;
}
```

## How to compile and run
```bash
gcc macros_preprocessor.c -o macros_preprocessor
./macros_preprocessor
```

## Output
```text
Value of PI      : 3.14159
Value of MAX     : 100
Square of 7      : 49
Area (radius 5)  : 78.54
DEBUG mode is ON
Commented lines have no effect on output.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
