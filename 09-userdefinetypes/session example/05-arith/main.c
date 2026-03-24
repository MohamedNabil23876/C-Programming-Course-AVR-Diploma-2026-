#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main() {
    Point p1 = {2, 3};
    Point p2 = {2, 3};
    Point sum;

    if (p1 == p2) {
        printf("Points are equal\n");
    } else {
        printf("Points are not equal\n");
    }

  
    //sum = p1 + p2;

    printf("Sum: (%d, %d)\n", sum.x, sum.y);
    return 0;
}
