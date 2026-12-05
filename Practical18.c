#include <stdio.h>

int main() {
    int i, n, a = 0, b = 1, next, sum = 0, count;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    // (b) Sum of even numbers till N
    printf("\n\n(b) Enter the value of N : ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum = sum + i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    // (c) break, continue and goto
    printf("\n(c) Using continue and break (numbers 1 to 20):\n");
    for (i = 1; i <= 20; i++) {
        if (i % 3 == 0)
            continue;          // skip multiples of 3
        if (i > 10)
            break;             // stop the loop after 10
        printf("%d ", i);
    }

    printf("\n\nUsing goto to repeat a statement:\n");
    count = 1;
repeat:
    printf("goto iteration %d\n", count);
    count++;
    if (count <= 5)
        goto repeat;

    return 0;
}
