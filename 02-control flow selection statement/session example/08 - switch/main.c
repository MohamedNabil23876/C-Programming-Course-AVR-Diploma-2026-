#include <stdio.h> 
int main() 
{
    int num;  
	printf(" enter number 1->10 : \n" ); 
    scanf("%d", &num);  
    switch (  6) 
	{
		case 0 : printf("number = 0");break;
		case 1 : printf("number = 1");break;
		case 2 : printf("number = 2");break
		case 3 : printf("number = 3");break;
		case 4 : printf("number = 4");break;
		case 5 : printf("number = 5");break;
		case 6 : printf("number = 6");break;
		case 7 : printf("number = 7");break;
		case 8 : printf("number = 8");break;
		case 9 : printf("number = 9");break;
		case 10 : printf("number = 10");break;
		default : printf("invalid input");
	}

    return 0; 
}