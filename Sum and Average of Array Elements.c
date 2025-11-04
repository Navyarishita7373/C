#include <stdio.h>

int main() {
    int n, i;
    float sum = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
        sum += a[i];

    printf("Sum = %.2f\nAverage = %.2f", sum, sum / n);
    return 0;
}
