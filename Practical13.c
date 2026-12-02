#include <stdio.h>

int main() {
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative number.\n");
        return 1;
    }

    temp = num;

    if (temp == 0)
        count = 1;

    while (temp != 0) {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, reverse);

    return 0;
}
