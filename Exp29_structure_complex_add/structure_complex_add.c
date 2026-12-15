#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex x, struct Complex y)
{
    struct Complex r;
    r.real = x.real + y.real;
    r.imag = x.imag + y.imag;
    return r;
}

int main(void)
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number : ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum = add(c1, c2);

    printf("(%.1f + %.1fi) + (%.1f + %.1fi) = %.1f + %.1fi\n",
           c1.real, c1.imag, c2.real, c2.imag, sum.real, sum.imag);
    return 0;
}
