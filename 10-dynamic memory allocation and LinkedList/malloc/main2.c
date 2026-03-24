#include <stdio.h>
#include <stdlib.h>

#define NUM_POINTS 3

// Define the struct point using typedef
typedef struct {
    int x;
    int y;
} Point; 

int main() {
    Point *pointsArray;
    int i;


  
    pointsArray = (Point *)malloc(NUM_POINTS * sizeof(Point));

    // IMPORTANT: In real code, always check for NULL after malloc
    // if (pointsArray == NULL) {
    //     perror("Memory allocation failed for pointsArray");
    //     return 1;
    // }

 
    // Access struct members and assign values
    for (i = 0; i < NUM_POINTS; i++) {
        pointsArray[i].x = i * 10;
        pointsArray[i].y = i * 20;
        printf("Point %d: x = %d, y = %d\n", i, pointsArray[i].x, pointsArray[i].y);
    }
    printf("\n");

    // Free the allocated memory
    printf("--- Freeing allocated memory ---\n");
    free(pointsArray);
    pointsArray = NULL;

    printf("Memory for pointsArray has been freed.\n");

    return 0;
}