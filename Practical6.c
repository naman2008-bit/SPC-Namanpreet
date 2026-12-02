//to print size of int,char,float,double, long int and short int
#include <stdio.h>
int main()  
{  
    size_t size_of_int = sizeof(int);
    size_t size_of_char = sizeof(char);
    size_t size_of_float = sizeof(float);
    size_t size_of_double = sizeof(double);
    size_t size_of_long_int = sizeof(long int);
    size_t size_of_short_int = sizeof(short int);

    printf("Size of int is %zu bytes\n", size_of_int);
    printf("Size of char is %zu bytes\n", size_of_char);
    printf("Size of float is %zu bytes\n", size_of_float);
    printf("Size of double is %zu bytes\n", size_of_double);
    printf("Size of long int is %zu bytes\n", size_of_long_int);
    printf("Size of short int is %zu bytes\n", size_of_short_int);
    //for arithmetic operations
   int a,b,c;
   printf("Enter two integers:");
   scanf("%d %d",&a,&b);
   c=a+b;
   printf("a+b = %d\n",c);
   c=a-b;
   printf("a-b = %d\n",c);
   c=a*b;
   printf("a*b=%d\n",c);
   c=a/b;
   printf("a/b=%d\n",c);
   c=a%b;
   printf("Remainder when a is divided by b is %d\n",c);
   return 0;
}
