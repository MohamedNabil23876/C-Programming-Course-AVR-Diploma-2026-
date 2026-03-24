#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main() {
    Point p = {10, 20};    
    Point *ptr = &p;        //

    // directe access
    printf("1. p.x = %d\n", p.x);        // 10

    // in
    printf("2. ptr->x = %d\n", ptr->x);  // 10
    printf("3. (*ptr).x = %d\n", (*ptr).x); // 10

    

    return 0;
}
