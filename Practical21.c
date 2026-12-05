#include <stdio.h>

int globalVar = 100;           // global variable (defined here)

void counter() {
    auto int a = 0;            // auto: created on every call
    static int s = 0;          // static: keeps value between calls
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    extern int globalVar;      // extern: refers to global variable
    register int i;            // register: kept in a CPU register
    int sum = 0;

    printf("Calling counter() three times:\n");
    for (i = 1; i <= 3; i++)
        counter();

    printf("\nValue of extern variable globalVar = %d\n", globalVar);
    globalVar = globalVar + 50;
    printf("Value of globalVar after change   = %d\n", globalVar);

    for (i = 1; i <= 5; i++)
        sum = sum + i;
    printf("\nSum of 1 to 5 using register variable i = %d\n", sum);

    return 0;
}
