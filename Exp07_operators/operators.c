#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n\n", a, b);

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n",
           a + b, a - b, a * b, a / b, a % b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na >  b : %d\na <  b : %d\na >= b : %d\na <= b : %d\n",
           a == b, a != b, a > b, a < b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>10) : %d\n", (a > 5 && b > 10));
    printf("(a>5 || b>10) : %d\n", (a > 5 || b > 10));
    printf("!(a>5)        : %d\n", !(a > 5));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= 2;  printf("c -= 2  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 4;  printf("c /= 4  -> %d\n", c);
    c %= 3;  printf("c %%= 3  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = 10;
    printf("c++ : %d\n", c++);
    printf("c   : %d\n", c);
    printf("++c : %d\n", ++c);
    printf("c-- : %d\n", c--);
    printf("--c : %d\n", --c);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\n", a & b, a | b, a ^ b, ~a);
    printf("a << 1 = %d\na >> 1 = %d\n", a << 1, a >> 1);
    return 0;
}
