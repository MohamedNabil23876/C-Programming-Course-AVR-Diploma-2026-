#include <stdio.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Student;

void printStudents(Student s[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%s - %d\n", s[i].name, s[i].age);
    }
}

int main() {
    Student list[2] = { {"Omar", 20}, {"Nada", 21} };
    printStudents(list, 2);
    return 0;
}
