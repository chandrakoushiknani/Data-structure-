#include<stdio.h>
struct student
{
char name[10];
float marks;	
};
int main(){
	struct student s1;
//	s1.rollnumber = 122328;
//	printf("%d",s1.rollnumber);
   scanf("%s %f",&s1.name,&s1.marks);
   printf("%s %.2f",s1.name,s1.marks);
   printf("%.2f\n",sizeof(struct student));
   return 0;	

	
}
