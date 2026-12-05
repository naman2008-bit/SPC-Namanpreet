#include <stdio.h>

int main() {
    int marks[50], n, i, j, total = 0, highest, lowest;
    float average;
    int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int B[3][3] = {{9, 8, 7}, {6, 5, 4}, {3, 2, 1}};
    int C[3][3];

    // Part 1: Marks of students using a 1D array
    printf("Enter number of students : ");
    scanf("%d", &n);
    printf("Enter marks of %d students : ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    highest = lowest = marks[0];
    for (i = 0; i < n; i++) {
        total = total + marks[i];
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;

    printf("\nTotal marks   = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks  = %d\n", lowest);

    // Part 2: Matrix addition using a 2D array
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            C[i][j] = A[i][j] + B[i][j];

    printf("\nSum of the two matrices:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", C[i][j]);
        printf("\n");
    }

    return 0;
}
