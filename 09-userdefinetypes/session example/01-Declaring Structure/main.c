#include <stdio.h>
#include <string.h>

struct employee {
    float salary;
    int age;
    char name[20];
};

int main() {
	
	struct employee e1 = { 5500.75, 30, "Ahmed" };
    struct employee e2 = { .age = 28, .salary = 4800, .name = "Mona" };

    struct employee emp;

    printf("Enter name: ");
    scanf("%s",emp.name); 

    printf("Enter age: ");
    scanf("%d",&emp.age);

    printf("Enter salary: ");
    scanf("%f",&emp.salary);

    printf("\n--- Employee Info ---\n");
    printf("Name: %s\n", emp.name);
    printf("Age: %d\n", emp.age);
    printf("Salary: %.2f\n", emp.salary);

    return 0;
}
