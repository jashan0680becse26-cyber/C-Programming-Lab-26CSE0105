#include <stdio.h>
#include <math.h>

int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u: ");  scanf("%f", &u);
    printf("Enter a: ");  scanf("%f", &a);
    printf("Enter t: ");  scanf("%f", &t);
    printf("Enter b: ");  scanf("%f", &b);
    printf("Enter c: ");  scanf("%f", &c);
    printf("Enter p: ");  scanf("%f", &p);

    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\n(i)   V = u + at           = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2     = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);
    return 0;
}
