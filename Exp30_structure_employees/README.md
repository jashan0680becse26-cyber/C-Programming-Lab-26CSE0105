# Experiment 30: Employees: Array of Structure and Array within Structure

## Aim
Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.

## Theory / Concept Used
**Array of structure:** one struct holds the details of a single employee, and an array of 5 such structs stores five employees. **Array within structure:** one struct contains arrays as members (id[5], name[5][20], salary[5]) so a single variable stores the data of all employees. A char array inside a struct (name) is also an array within a structure.

## Program
```c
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
```

## How to compile and run
```bash
gcc structure_employees.c -o structure_employees
./structure_employees
```

## Output
```text
A) ARRAY OF STRUCTURE
ID    Name       Salary    
1     Aman       30000.00  
2     Simran     42000.50  
3     Rohit      28500.00  
4     Neha       51000.00  
5     Karan      36750.00  

B) ARRAY WITHIN STRUCTURE
ID    Name       Salary    
101   Jashan     25000.00  
102   Priya      31000.00  
103   Vikas      27500.75  
104   Anjali     45000.00  
105   Rahul      39000.00  
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
