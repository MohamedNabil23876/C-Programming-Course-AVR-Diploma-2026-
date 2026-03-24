#include <stdio.h>
//char arr[]="mohamed"; // data number of char +null
// '\0'  mohamed\0
void print (char * str); // (int *ptr , int size){ for   8 0->7   }

// func name same array name = add 
// int arr[]  ptr=arr   
int add(int a ,int b);
int main() {
       int y =10;
	  int *ptr=NULL;
	  
	   ptr=y;
	  
	  if ( ptr != NULL)
	  {
	  }
	
	  int (*pf)(int,int);
	  pf=&add;
	  
	  int res=pf(5,7) ;// add(5,7);
	
	
	  printf("%d \n",res);
	
	
	
   int a=42;
   int *p1=&a;
   int **p2=&p1; //**p2=20;  **42
   int ***p3=&p2;   //p3->p2->p1->a 
   
   printf ("a= %d \n ",a);
    printf ("*p1= %d \n ",*p1);
   printf ("**p2= %d \n ",**p2);
   printf("***p3= %d \n ",***p3);

}                   //***p3->abort
 int add(int a ,int b)
 {
	 return a+b;
 }
void print (char *str)
{                    //              *str 
while(*str != '\0') // a    h    med   \0
{
	printf("%c",*str); // -> str
	str+=1;
}
}
