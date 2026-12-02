#include <stdio.h>

#define PI 3.14159             // constant for the value of pi
#define RADIUS 5               // constant for radius
#define COLLEGE "Chitkara University"
#define SQUARE(x) ((x) * (x))  /* macro with an argument */

/* This is a multi-line comment.
   The compiler ignores everything written here. */
int main()
{
    float area;

    // Single-line comment: calculate area of circle
    area = PI * SQUARE(RADIUS);

    printf("College : %s\n", COLLEGE);
    printf("Radius  : %d\n", RADIUS);
    printf("Area    : %.2f\n", area);

    // printf("This line is commented, so it will not run.\n");

    /* printf("This line is also commented out.\n"); */

    return 0;
}

