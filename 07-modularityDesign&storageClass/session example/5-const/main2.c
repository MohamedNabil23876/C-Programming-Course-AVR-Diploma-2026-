#include <stdio.h>


static const int MAX_USERS = 100;

void displayLimit() {
	static const int local_var =10; 
    printf("Max allowed users: %d\n", MAX_USERS);
}

int main() {
    displayLimit();
    return 0;
}
