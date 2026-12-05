#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s[10];
    int n, i;

    printf("Enter number of students : ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number : ");
        scanf("%d", &s[i].roll);
        printf("Name        : ");
        scanf("%29s", s[i].name);
        printf("Marks       : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-15s %-8s\n", "Roll No", "Name", "Marks");
    printf("---------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-8d %-15s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);

    return 0;
}
