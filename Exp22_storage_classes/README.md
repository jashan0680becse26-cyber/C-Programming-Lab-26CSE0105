# Experiment 22: Storage Classes (auto, static, register, extern)

## Aim
Experiment with auto, static, register, and extern variables.

## Theory / Concept Used
**auto**: default for local variables, created on each call and destroyed on exit. **static**: local variable that keeps its value between calls (initialised only once). **register**: request to keep the variable in a CPU register for fast access (its address cannot be taken). **extern**: declares a variable that is defined elsewhere (global), giving access to it.

## Program
```c
#include <stdio.h>

int globalVar = 50;                       /* defined here */

void counter(void)
{
    auto int a = 0;                       /* auto  : reset on every call */
    static int s = 0;                     /* static: value is retained   */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main(void)
{
    register int i;                       /* register variable */
    extern int globalVar;                 /* extern declaration */

    printf("--- auto vs static ---\n");
    for (i = 1; i <= 4; i++)
        counter();

    printf("\n--- extern ---\n");
    printf("globalVar = %d\n", globalVar);
    globalVar += 25;
    printf("globalVar after change = %d\n", globalVar);
    return 0;
}
```

## How to compile and run
```bash
gcc storage_classes.c -o storage_classes
./storage_classes
```

## Output
```text
--- auto vs static ---
auto a = 1, static s = 1
auto a = 1, static s = 2
auto a = 1, static s = 3
auto a = 1, static s = 4

--- extern ---
globalVar = 50
globalVar after change = 75
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
