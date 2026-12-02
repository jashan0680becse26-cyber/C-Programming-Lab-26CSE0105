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
