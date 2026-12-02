#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    printf("V = %.2f\n", u + a * t);
    printf("S = %.2f\n", u * t + 0.5 * a * t * t);

    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("T = %.2f\n", 2 * a + sqrt(b) + 9 * c);

    printf("Enter b, p: ");
    scanf("%f %f", &b, &p);
    printf("H = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
