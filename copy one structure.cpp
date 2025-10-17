#include<stdio.h>
struct student
{
	int rno;
	char name[100];
	float avg;
}s1,s2;
int main()
{
	struct student s3={101,"Ramu",78.95};
	s2=s3;
	printf("\n enter roll no,name and avg :\n");
	scanf("%d",&s1.rno);
	scanf("%s",&s1.name);
	scanf("%f",&s1.avg);
	printf("%d\n%s\n%f\n",s1.rno,s1.name,s1.avg);
	printf("%d\n%s\n%f\n",s3.rno,s3.name,s3.avg);2
	printf("24B11CS410");
	return 0;
}

