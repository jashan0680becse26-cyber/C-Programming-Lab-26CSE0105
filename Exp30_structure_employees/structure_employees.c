#include <stdio.h>

struct Employee {              /* array of structure */
    int   id;
    char  name[20];
    float salary;
};

struct Company {               /* array within structure */
    int   id[5];
    char  name[5][20];
    float salary[5];
};

int main(void)
{
    int i;
    struct Employee e[5] = {
        {1, "Aman",   30000}, {2, "Simran", 42000.5f},
        {3, "Rohit",  28500}, {4, "Neha",   51000},
        {5, "Karan",  36750}
    };
    struct Company c = {
        {101, 102, 103, 104, 105},
        {"Jashan", "Priya", "Vikas", "Anjali", "Rahul"},
        {25000, 31000, 27500.75f, 45000, 39000}
    };

    printf("A) ARRAY OF STRUCTURE\n");
    printf("%-5s %-10s %-10s\n", "ID", "Name", "Salary");
    for (i = 0; i < 5; i++)
        printf("%-5d %-10s %-10.2f\n", e[i].id, e[i].name, e[i].salary);

    printf("\nB) ARRAY WITHIN STRUCTURE\n");
    printf("%-5s %-10s %-10s\n", "ID", "Name", "Salary");
    for (i = 0; i < 5; i++)
        printf("%-5d %-10s %-10.2f\n", c.id[i], c.name[i], c.salary[i]);
    return 0;
}
