#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *ptr, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    ptr = (int *)calloc(n, sizeof(int));

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &ptr[i]);

    printf("Entered elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", ptr[i]);

    free(ptr);
    return 0;
}
