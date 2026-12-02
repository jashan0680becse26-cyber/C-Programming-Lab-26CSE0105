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
