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
