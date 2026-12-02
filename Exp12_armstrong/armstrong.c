#include <stdio.h>
#include <math.h>

int main(void)
{
    int num, temp, digit, n = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)      /* count digits */
        n++;

    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        sum += (int)round(pow(digit, n));
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);
    return 0;
}
