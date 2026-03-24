#include <stdio.h>
#include <stdlib.h> // for use dynamic memroy allocation functions
/*
HEAD
 |
 v
             +--------+------+    +--------+------+    +--------+------+
    nwenode | data:20 | next-+--->| data:30| next-+--->| data:40| NULL |
             +--------+------+    +--------+------+    +--------+------+
   Node 1               Node 2               Node 3 (tail)
*/
typedef struct Node
{
	int data;
	struct Node * next;
}Node;

Node * head =NULL;

Node* creatNode(int value)
{
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->data=value;
	newnode->next=NULL;
	return newnode;	
}
insertatbeginnig( int value )
{
	Node*newnode=(Node*)malloc(sizeof(Node));
	newnode->next=head;
	head=newnode;
	
}
void insertatend( int value )
{
	Node*newnode=(Node*)malloc(sizeof(Node));
	if( head==NULL)
	{
		head=newnode;
		return;
	}
	Node*itr=head;
	while (itr->next !=NULL){
		itr=itr->next;
	}
	
	itr->next=newnode;
	newnode->next=NULL;
}
int main()

	head=creatNode(50);
	insertatbeginnig(20);
	
	
	
	
	
	
	
	/*  int *ptr=(int*) calloc(1,sizeof(int));
	    
		
		
		
	
	
	 free(ptr); */
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	 /*  int * arr=NULL;
	  int i;        
	  arr = (int*)malloc(SIZE*sizeof(int));
	  for (i=0 ; i<SIZE ; i++)
	  {
		arr[i]=i+1;  
	  }
	   arr=realloc(arr,NEWSIZE*sizeof(int));
	
	 for (i=SIZE ; i<NEWSIZE ; i++)
	  {
		arr[i]=i+1;  
	  }
	  
	  for (i=0 ; i<NEWSIZE ; i++)
	  {
		printf ("arr[i]=%d \n",i,arr[i]);  
	  }
	 */
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	/*  Point *structarr=(Point*)malloc(SIZE *sizeof(Point));
	  int i;
	 for ( i=0 ; i<SIZE ; i++ )
	 {
		 structarr[i].x=i+1;
		 structarr[i].y=i+2; 
	 }
	 for ( i =0 ; i<SIZE ; i++ )
	 {
		 printf (" strcat.x =%d : \t",structarr[i].x);
		  printf ("strcat.y %d \n",structarr[i].y);
	 } */
	
	
	
	
	
	
	
	
	
	
	
	 /*  Point* ptr =(Point*)malloc(sizeof(Point));
	  ptr->x=20;
	  ptr->y=10;
	  printf ("%d",ptr->x);
	  printf ("%d",ptr->y); */
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	  /* int * arr=NULL ,i;
	
	  arr=(int*) malloc(SIZE *sizeof(int));
	  
	  for ( i=0 ; i < SIZE ;i++)
	  {
		  arr[i]=i*2;
		printf("arr[%d] = %d \n",i ,arr[i]);		  
	  }
	   */
	   
	    
	   
	   
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	/* int * ptr;
	      ptr=(int *)malloc(4); // in heap malloc allocat 4 byts
		  
		  *ptr=20;
		  printf ("%d",*ptr);
		  int x;
		  // sizeof (int )  sizeof (x) -> byts
		  ptr=(int *)malloc(sizeof(int);
		 int*fptr=(float*) malloc(sizeof(float));
		 fptr=3.2; */
		  
		  
	
	 
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	/* int x =10;
	float y =5.5;
	char c = 'a';
	// float *ptr = &y;  *ptr=5.6; // int * ptr =&y;
	void *ptr;
	ptr=&x;
	//*ptr=20; //error    (type)ptr  int *  -> *((int*)ptr)
	printf("%d \n",*((int*)ptr));
	
	ptr=&y; //0x200|add y  | int * | float* | void * |
	printf("%f \n",*((float*)ptr));
	
	ptr =&c;
	printf("%c \n",*((char*)ptr)); */
	
	
	
	
	
	return 0;
	
}