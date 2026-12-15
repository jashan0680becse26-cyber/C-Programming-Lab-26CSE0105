#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    float f = 7.85f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("float %.2f cast to int   : %d\n", f, (int)f);
    printf("int %d cast to float    : %.2f\n", a, (float)a);
    printf("char '%c' cast to int    : %d\n", ch, (int)ch);
    printf("int 100 cast to char     : %c\n", (char)100);
    printf("7 / 2 = %d, (float)7 / 2 = %.2f\n", 7 / 2, (float)7 / 2);
    return 0;
}
