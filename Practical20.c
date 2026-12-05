#include <stdio.h>

// (a) Function to calculate factorial
long long factorial(int n) {
    long long fact = 1;
    int i;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}

// (b) Function to check prime number
int isPrime(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// (c) Function to swap two numbers (call by reference)
void swap(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int n, num, a, b;

    printf("Enter a number to find factorial : ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n\n", n, factorial(n));

    printf("Enter a number to check prime : ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is a prime number\n\n", num);
    else
        printf("%d is not a prime number\n\n", num);

    printf("Enter two numbers to swap : ");
    scanf("%d %d", &a, &b);
    printf("Before swapping : a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping  : a = %d, b = %d\n", a, b);

    return 0;
}
