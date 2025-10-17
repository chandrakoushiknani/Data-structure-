#include<stdio.h>

	union emp
	{
	char name[10];
;
			
	}e1,e2,e3;
	
int main()

{
e1.name= {"sfefw"};

printf("the size of union is %d",sizeof(union emp));
printf("\n the emp id is %d", e1.id);
printf("\n the emp name is %s", e2.name);
}
