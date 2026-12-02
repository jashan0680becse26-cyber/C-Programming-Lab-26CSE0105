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
