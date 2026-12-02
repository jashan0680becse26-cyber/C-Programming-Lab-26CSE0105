#include <stdio.h>
#include <string.h>

void reverse(char *s)                 /* user-defined strrev */
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main(void)
{
    char s1[100], s2[50], s3[100];
    int choice, r;

    printf("Enter first string : ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);

    do {
        printf("\n===== STRING MENU =====\n");
        printf("1. strlen\n2. strcpy\n3. strcat\n4. strcmp\n5. strrev\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(s3, s1);
                printf("After strcpy, copy of first string = %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("After strcat = %s\n", s3);
                break;
            case 4:
                r = strcmp(s1, s2);
                if (r == 0)      printf("Strings are equal.\n");
                else if (r < 0)  printf("\"%s\" is smaller than \"%s\" (%d).\n", s1, s2, r);
                else             printf("\"%s\" is greater than \"%s\" (%d).\n", s1, s2, r);
                break;
            case 5:
                strcpy(s3, s1);
                reverse(s3);
                printf("Reverse of \"%s\" = %s\n", s1, s3);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}
