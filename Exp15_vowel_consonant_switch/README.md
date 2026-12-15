# Experiment 15: Vowel or Consonant (switch)

## Aim
Write a program using switch case statement to check that an input alphabet is vowel or consonant.

## Theory / Concept Used
Several case labels can share one block (fall-through), so all vowels (both cases) are grouped together. The default case handles the consonants after the input has been checked to be an alphabet using isalpha() from ctype.h.

## Program
```c
#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (!isalpha(ch)) {
        printf("'%c' is not an alphabet.\n", ch);
        return 0;
    }

    switch (tolower(ch)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' is a vowel.\n", ch);
            break;
        default:
            printf("'%c' is a consonant.\n", ch);
    }
    return 0;
}
```

## How to compile and run
```bash
gcc vowel_consonant_switch.c -o vowel_consonant_switch
./vowel_consonant_switch
```

**Sample input used:** `e`

## Output
```text
Enter an alphabet: e
'e' is a vowel.
```

![Output Screenshot](output.png)

---
Back to [main README](../README.md)
