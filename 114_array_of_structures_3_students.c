#include <stdio.h>

struct Student {
    int roll;
    char name[30];
};

int main() {
    int i;
    struct Student s[3] = {{1, "Ananya"}, {2, "Rohan"}, {3, "Meera"}};
    for (i = 0; i < 3; i++)
        printf("%d: %s\n", s[i].roll, s[i].name);
    return 0;
}
