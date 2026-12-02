# Experiment 27: Structure for Student Details

## Aim
Implement a structure for student details. Store multiple students in an array and display their information.

## Theory / Concept Used
A **structure** (struct) groups variables of different types under one name. Members are accessed with the dot operator. An array of structures stores records of many students, e.g. struct student s[3]; s[i].name.

## Program
```c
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
```

## How to compile and run
```bash
gcc structure_student.c -o structure_student
./structure_student
```

**Sample input used:** `Aman 101 85.5`, `Simran 102 91`, `Rohit 103 78.25`

## Output
```text
Enter name, roll no and marks of student 1: Aman 101 85.5
Enter name, roll no and marks of student 2: Simran 102 91
Enter name, roll no and marks of student 3: Rohit 103 78.25

No.   Name         Roll No  Marks 
---------------------------------
1     Aman         101      85.50 
2     Simran       102      91.00 
3     Rohit        103      78.25 
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
