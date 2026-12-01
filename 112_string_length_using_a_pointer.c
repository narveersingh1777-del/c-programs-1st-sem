#include <stdio.h>

int main() {
    char s[] = "BTechAI";
    char *p = s;
    int len = 0;
    while (*p != '\0') {
        len++;
        p++;
    }
    printf("Length = %d\n", len);
    return 0;
}
