#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
        grade = 'X';
    else if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';

    printf("Marks : %d\nGrade : %c\n", marks, grade);

    switch (grade) {
        case 'A': printf("Remarks : Outstanding\n");     break;
        case 'B': printf("Remarks : Very Good\n");       break;
        case 'C': printf("Remarks : Good\n");            break;
        case 'D': printf("Remarks : Satisfactory\n");    break;
        case 'F': printf("Remarks : Fail, work harder\n"); break;
        default : printf("Remarks : Invalid marks\n");
    }
    return 0;
}
