# Experiment 1: Hello, World! and Compiler Setup

## Aim
Install C compiler (GCC/Code::Blocks), set up IDE, compile and run the first "Hello, World!" program.

## Theory / Concept Used
**Installation:** GCC (GNU Compiler Collection) is installed from the MinGW-w64 package on Windows (or with *sudo apt install build-essential* on Linux). Code::Blocks (codeblocks-mingw setup) is installed as the IDE and is pointed to the GCC path through Settings > Compiler. A new Console Application project is created and the source file is saved as a .c file.


**Program structure:** every C program has preprocessor directives (#include <stdio.h>), a main() function that is the entry point, statements ending with a semicolon, and a return statement.


**Compilation flow:** Source (.c) -> Preprocessor (expands #include/#define) -> Compiler (assembly) -> Assembler (object file .o) -> Linker (links library code, produces executable). Command used: *gcc exp1.c -o exp1* then *./exp1*.

## Program
```c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}
```

## How to compile and run
```bash
gcc hello_world.c -o hello_world
./hello_world
```

## Output
```text
Hello, World!
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
