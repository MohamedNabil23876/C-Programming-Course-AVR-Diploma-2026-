#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

Point createPoint(int x, int y) {
    Point p;
    p.x = x;
    p.y = y;
    return p;
}

int main() {
    Point pt = createPoint(3, 7);
    printf("Created Point: (%d, %d)\n", pt.x, pt.y);
    return 0;
}
