#include <stdio.h>

void relu(float a[], int n) {
    int i;
    for (i = 0; i < n; i++)
        if (a[i] < 0) a[i] = 0;
}

int main() {
    int i;
    float x[] = {-2.5, 0.0, 1.4, -0.8, 3.2};
    relu(x, 5);
    for (i = 0; i < 5; i++) printf("%.1f ", x[i]);
    printf("\n");
    return 0;
}
