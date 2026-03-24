#include <stdio.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Student;

int main() {
    Student group[3] = {
        {"Ali", 21},
        {"Mona", 22},
        {"Ziad", 23}
    };

    for (int i = 0; i < 3; i++) {
        printf("Student %d: %s - %d\n", i+1, group[i].name, group[i].age);
    }

    return 0;
}
