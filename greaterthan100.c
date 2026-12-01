#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    if (n >= 10 && n <= 99)
        printf("Two Digit Number");
    else
        printf("Not Two Digit");

    return 0;
}