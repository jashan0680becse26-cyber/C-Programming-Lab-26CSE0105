# Experiment 2: Hello, C! with Comments

## Aim
Write a simple C program to print "Hello, C!" on the screen. Include comments, experiment with main() function and basic syntax. Compile and run the program.

## Theory / Concept Used
Comments are ignored by the compiler: a single-line comment starts with // and a multi-line comment is written between /* and */. The main() function is where execution begins; it returns an int to the operating system (0 means success). printf() from stdio.h writes formatted text to the screen and \n moves the cursor to the next line.

## Program
```c
/* Program : Print "Hello, C!"
   Author  : Jashan Thakur
   Purpose : Basic syntax, comments and main() function */
#include <stdio.h>   // header for printf()

int main(void)       // execution starts here
{
    printf("Hello, C!\n");          // single line comment
    printf("Welcome to C programming.\n");
    /* return 0 tells the OS
       that the program ended successfully */
    return 0;
}
```

## How to compile and run
```bash
gcc hello_c.c -o hello_c
./hello_c
```

## Output
```text
Hello, C!
Welcome to C programming.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
