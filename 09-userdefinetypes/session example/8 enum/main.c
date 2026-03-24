#include <stdio.h>

enum Level {
    LOW = 1,
    MEDIUM = 3,
    HIGH = 5
};

int main() {
    enum Level current = MEDIUM;

    if (current == 3)
        printf("Medium level\n");

    printf("Value of HIGH: %d\n", HIGH);
    return 0;
}
