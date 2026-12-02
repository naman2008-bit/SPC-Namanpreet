#include <stdio.h>

int main()
{
    int a = 12, b = 5, x;

    printf("Arithmetic\n");
    printf("a+b=%d a-b=%d a*b=%d a/b=%d a%%b=%d\n", a+b, a-b, a*b, a/b, a%b);

    printf("\nRelational\n");
    printf("a==b:%d a!=b:%d a>b:%d a<b:%d a>=b:%d a<=b:%d\n",
           a==b, a!=b, a>b, a<b, a>=b, a<=b);

    printf("\nLogical\n");
    printf("a>5 && b>5 : %d\n", a>5 && b>5);
    printf("a>5 || b>5 : %d\n", a>5 || b>5);
    printf("!(a>5)     : %d\n", !(a>5));

    printf("\nAssignment\n");
    x = a;   printf("x = a  : %d\n", x);
    x += b;  printf("x += b : %d\n", x);
    x -= b;  printf("x -= b : %d\n", x);
    x *= b;  printf("x *= b : %d\n", x);

    printf("\nIncrement/Decrement\n");
    x = 10;
    x++;  printf("after x++ : %d\n", x);
    ++x;  printf("after ++x : %d\n", x);
    x--;  printf("after x-- : %d\n", x);
    --x;  printf("after --x : %d\n", x);

    printf("\nBitwise\n");
    printf("a&b=%d a|b=%d a^b=%d ~a=%d a<<1=%d a>>1=%d\n",
           a&b, a|b, a^b, ~a, a<<1, a>>1);
    return 0;
}
