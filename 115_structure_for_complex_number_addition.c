#include <stdio.h>

struct Complex {
    float real, imag;
};

int main() {
    struct Complex a = {2.5, 3.0}, b = {1.5, 4.0}, sum;
    sum.real = a.real + b.real;
    sum.imag = a.imag + b.imag;
    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}
