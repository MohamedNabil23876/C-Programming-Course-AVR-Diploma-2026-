#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

Point addPoints(Point a, Point b) {
    Point sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    return sum;
}

int main() {
    Point p1 = {2, 3};
    Point p2 = {4, 5};
    Point result = addPoints(p1, p2);
    printf("Sum: (%d, %d)\n", result.x, result.y);
    return 0;
}
