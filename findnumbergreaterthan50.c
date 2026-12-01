#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    if (n > 50 && n <= 950)
        printf("Number is greater than 50");
    else
        printf("Number is not greater than 50");

    return 0;
}