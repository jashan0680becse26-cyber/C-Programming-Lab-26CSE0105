# Experiment 19: Fibonacci, Even Sum, break/continue/goto

## Aim
Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.

## Theory / Concept Used
**break** exits the nearest loop immediately, **continue** skips the rest of the current iteration, and **goto label** transfers control to a labelled statement (useful to leave nested loops, but otherwise avoided in structured programming).

## Program
```c
#include <stdio.h>

int main(void)
{
    int i, n, a = 0, b = 1, next, sum = 0;

    /* (a) first 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;  a = b;  b = next;
    }

    /* (b) sum of even numbers till N */
    printf("\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break, continue, goto */
    printf("(c) continue (skip 5): ");
    for (i = 1; i <= 8; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }
    printf("\n    break (stop at 5): ");
    for (i = 1; i <= 8; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }
    printf("\n    goto (leave nested loop): ");
    for (i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            if (i * j == 4) goto done;
            printf("(%d,%d) ", i, j);
        }
    }
done:
    printf("\n    Jumped out using goto.\n");
    return 0;
}
```

## How to compile and run
```bash
gcc fibonacci_even_sum_break_continue_goto.c -o fibonacci_even_sum_break_continue_goto
./fibonacci_even_sum_break_continue_goto
```

**Sample input used:** `20`

## Output
```text
(a) First 10 Fibonacci numbers: 0 1 1 2 3 5 8 13 21 34 
(b) Enter N: 20
    Sum of even numbers till 20 = 110
(c) continue (skip 5): 1 2 3 4 6 7 8 
    break (stop at 5): 1 2 3 4 
    goto (leave nested loop): (1,1) (1,2) (1,3) (2,1) 
    Jumped out using goto.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
