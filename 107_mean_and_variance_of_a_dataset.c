#include <stdio.h>

void stats(float x[], int n) {
    int i;
    float sum = 0, var = 0, mean;
    for (i = 0; i < n; i++) sum += x[i];
    mean = sum / n;
    for (i = 0; i < n; i++) var += (x[i] - mean) * (x[i] - mean);
    printf("Mean = %.2f, Variance = %.2f\n", mean, var / n);
}

int main() {
    float data[] = {2, 4, 4, 4, 5, 5, 7, 9};
    stats(data, 8);
    return 0;
}
