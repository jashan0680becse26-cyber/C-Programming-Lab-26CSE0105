#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch ((n > 0) - (n < 0)) {
        case 1:
            printf("%d is positive.\n", n);
            break;
        case -1:
            printf("%d is negative.\n", n);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
    }
    return 0;
}
