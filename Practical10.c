#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks : ");
    scanf("%f", &marks);

    /* Validate input */
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 1;
    }

    /* Grade calculation using if-else ladder */
    if (marks >= 90)
        grade = 'O';
    else if (marks >= 80)
        grade = 'A';
    else if (marks >= 70)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 50)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("\nMarks : %.2f", marks);
    printf("\nGrade : %c", grade);

    
    printf("\nRemark: ");
    switch (grade) {
        case 'O':
            printf("Outstanding\n");
            break;
        case 'A':
            printf("Excellent\n");
            break;
        case 'B':
            printf("Very Good\n");
            break;
        case 'C':
            printf("Good\n");
            break;
        case 'D':
            printf("Satisfactory\n");
            break;
        case 'E':
            printf("Pass (Needs Improvement)\n");
            break;
        case 'F':
            printf("Fail - Better luck next time\n");
            break;
        default:
            printf("Invalid grade\n");
    }

    return 0;
}
