#include <stdio.h>
#include <stdlib.h>

#define NUM_POINTS 3

typedef struct {
    int x;
    int y;
} Point;

int main() {
    Point *pointsArray;
    int i;

    pointsArray = (Point *)calloc(NUM_POINTS, sizeof(Point));
    // Check for NULL is omitted as per your request, but highly recommended in real code
    // if (pointsArray == NULL) { /* handle error */ }

    for (i = 0; i < NUM_POINTS; i++) {
        printf("Point %d: x = %d, y = %d\n", i, pointsArray[i].x, pointsArray[i].y);
    }
    printf("\n");

    for (i = 0; i < NUM_POINTS; i++) {
        pointsArray[i].x = i + 1;
        pointsArray[i].y = (i + 1) * 2;
    }

    for (i = 0; i < NUM_POINTS; i++) {
        printf("Point %d: x = %d, y = %d\n", i, pointsArray[i].x, pointsArray[i].y);
    }
    printf("\n");

    free(pointsArray);
    return 0;
}