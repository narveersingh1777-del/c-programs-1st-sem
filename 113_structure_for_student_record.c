#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float cgpa;
};

int main() {
    struct Student s = {101, "Aarav", 9.2};
    printf("Roll: %d, Name: %s, CGPA: %.2f\n", s.roll, s.name, s.cgpa);
    return 0;
}
