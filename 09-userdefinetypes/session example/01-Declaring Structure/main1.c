#include <stdio.h>
#include <string.h>

struct employee {
    float salary;
    int age;
    char name[20];
} e;

struct employee1 {
    float salary;
    int age;
    char name[20];
} e1={
	2000,30,"mohamed"
};


int main() {
    strcpy(e.name, "Mona");
    e.age = 27;
    e.salary = 4800.00;

    printf("Name: %s\n", e.name);
    printf("Age: %d\n", e.age);
    printf("Salary: %.2f\n", e.salary);
	
	 printf("Name: %s\n", e1.name);
    printf("Age: %d\n", e1.age);
    printf("Salary: %.2f\n", e1.salary);

    return 0;
}
