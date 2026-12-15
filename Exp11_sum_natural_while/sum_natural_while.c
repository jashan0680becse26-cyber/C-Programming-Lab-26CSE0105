#include <stdio.h>

int main(void)
{
    int n, i = 1, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Check using formula n(n+1)/2    = %d\n", n * (n + 1) / 2);
    return 0;
}
