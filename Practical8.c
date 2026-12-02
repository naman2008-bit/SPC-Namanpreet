#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b && a > c) ? a : (b > c) ? b : c;
    printf("Maximum = %d\n", max);

    // Type casting
    int i = 65;
    float f = 7.8;
    char ch = 'B';

    printf("(float)i = %.1f\n", (float)i);
    printf("(char)i  = %c\n", (char)i);
    printf("(int)f   = %d\n", (int)f);
    printf("(int)ch  = %d\n", (int)ch);
    return 0;
}
