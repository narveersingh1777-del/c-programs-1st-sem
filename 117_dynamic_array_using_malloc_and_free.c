#include <stdio.h>
#include <stdlib.h>

int main() {
    int i, n = 4;
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) return 1;
    for (i = 0; i < n; i++) arr[i] = (i + 1) * 10;
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    free(arr);
    return 0;
}
