#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr, n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int)); // allocate memory

    if (ptr == NULL) {
        printf("Memory not allocated.\n");
        return 0;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", ptr + i);
        sum += *(ptr + i);
    }

    printf("Sum = %d", sum);
    free(ptr); // free allocated memory

    return 0;
}
