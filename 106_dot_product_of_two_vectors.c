#include <stdio.h>

float dotProduct(float a[], float b[], int n) {
    int i;
    float dot = 0;
    for (i = 0; i < n; i++) dot += a[i] * b[i];
    return dot;
}

int main() {
    float v1[] = {1.0, 2.0, 3.0};
    float v2[] = {4.0, 5.0, 6.0};
    printf("Dot Product = %.2f\n", dotProduct(v1, v2, 3));
    return 0;
}
