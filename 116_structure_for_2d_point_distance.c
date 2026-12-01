#include <stdio.h>
#include <math.h>

struct Point {
    double x, y;
};

int main() {
    struct Point p1 = {1.0, 2.0}, p2 = {4.0, 6.0};
    double d = sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
    printf("Distance = %.2lf\n", d);
    return 0;
}
