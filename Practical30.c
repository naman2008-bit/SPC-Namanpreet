#include <stdio.h>
#include <string.h>

int main() {
    char s1[100], s2[100], temp[100];
    int choice, i, len;

    printf("Enter first string  : ");
    scanf("%49s", s1);
    printf("Enter second string : ");
    scanf("%49s", s2);

    do {
        printf("\n1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev 6.Exit\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Length of \"%s\" = %lu\n", s1, (unsigned long)strlen(s1));
            break;
        case 2:
            strcpy(temp, s1);
            strcat(temp, s2);
            printf("After strcat : %s\n", temp);
            break;
        case 3:
            strcpy(temp, s1);
            printf("After strcpy (s1 copied to temp) : %s\n", temp);
            break;
        case 4:
            if (strcmp(s1, s2) == 0)
                printf("Both strings are equal\n");
            else
                printf("Strings are not equal (strcmp = %d)\n", strcmp(s1, s2));
            break;
        case 5:
            // strrev() is not available in every compiler, so the
            // reversal is done manually using strlen()
            len = strlen(s1);
            for (i = 0; i < len; i++)
                temp[i] = s1[len - 1 - i];
            temp[len] = '\0';
            printf("Reverse of \"%s\" = %s\n", s1, temp);
            break;
        case 6:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
