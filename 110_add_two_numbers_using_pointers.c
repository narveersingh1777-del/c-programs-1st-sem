#include <stdio.h>

int main() {
    int a = 15, b = 25;
    int *p = &a, *q = &b;
    printf("Sum = %d\n", *p + *q);
    return 0;
}
