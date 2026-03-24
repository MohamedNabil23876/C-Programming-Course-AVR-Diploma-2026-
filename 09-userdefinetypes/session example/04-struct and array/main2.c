#include <stdio.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Student;

int main() {
    Student group[3] = {
        {"Ali", 20},
        {"Mona", 21},
        {"Ziad", 22}
    };

    Student *ptr = group;  

    for (int i = 0; i < 3; i++) {
        printf("Name: %s\n", (ptr + i)->name);
        printf("Age : %d\n\n", (ptr + i)->age);
    }

    return 0;
}
