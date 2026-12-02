#include <stdio.h>

int main(void)
{
    int arr[] = {4, 3, 2, 7, 8, 2, 3, 1, 5, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, found = 0, printed[11] = {0};

    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nDuplicate elements: ");
    for (i = 0; i < n; i++) {
        if (printed[i]) continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printed[j] = 1;
                if (!printed[i]) {
                    printf("%d ", arr[i]);
                    printed[i] = 1;
                    found = 1;
                }
            }
        }
    }
    if (!found)
        printf("None");
    printf("\n");
    return 0;
}
