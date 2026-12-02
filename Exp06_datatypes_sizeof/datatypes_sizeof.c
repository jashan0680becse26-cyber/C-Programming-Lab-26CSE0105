#include <stdio.h>

int main(void)
{
    int a = 17, b = 5;

    printf("Size of char          : %zu byte(s)\n", sizeof(char));
    printf("Size of short         : %zu byte(s)\n", sizeof(short));
    printf("Size of int           : %zu byte(s)\n", sizeof(int));
    printf("Size of unsigned int  : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of long          : %zu byte(s)\n", sizeof(long));
    printf("Size of long long     : %zu byte(s)\n", sizeof(long long));
    printf("Size of float         : %zu byte(s)\n", sizeof(float));
    printf("Size of double        : %zu byte(s)\n", sizeof(double));
    printf("Size of long double   : %zu byte(s)\n", sizeof(long double));

    printf("\nArithmetic with a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}
