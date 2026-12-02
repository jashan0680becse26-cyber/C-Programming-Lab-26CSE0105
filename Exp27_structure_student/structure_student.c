#include <stdio.h>

struct student {
    char  name[30];
    int   roll;
    float marks;
};

int main(void)
{
    struct student s[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter name, roll no and marks of student %d: ", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
    }

    printf("\n%-5s %-12s %-8s %-6s\n", "No.", "Name", "Roll No", "Marks");
    printf("---------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-5d %-12s %-8d %-6.2f\n", i + 1, s[i].name, s[i].roll, s[i].marks);
    return 0;
}
