#include <stdio.h>
#include <string.h>

typedef struct {
    char name[20];
    int age;
} Person;

Person* createPerson() {
    static Person p;  
    strcpy(p.name, "Omar");
    p.age = 25;
    return &p;  
}

int main() {
    Person *ptr = createPerson();

    printf("Name: %s\n", ptr->name);
    printf("Age : %d\n", ptr->age);

    return 0;
}
