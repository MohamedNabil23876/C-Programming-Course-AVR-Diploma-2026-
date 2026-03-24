#include <stdio.h>
#include <string.h>

typedef struct {
    float salary;
    int age;
    char name[20];
} Employee; 

/* typedef struct stc{
    int x;
    
} stc; */ 

int main() {
    Employee e1;
    Employee  e2;
	
    
    strcpy(e1.name, "Ahmed");
    e1.age = 30;
    e1.salary = 5500.75;

   
    printf("Name  : %s\n", e1.name);
    printf("Age   : %d\n", e1.age);
    printf("Salary: %.2f\n", e1.salary);

    return 0;
}
