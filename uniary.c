#include<stdio.h>
int main()
{
	int x;
	printf("enter the number: ");
	scanf("%d",&x);
	printf("x=%d\n",++x);
	printf("x=%d\n",--x);
	printf("x=%d\n",x++);
	printf("x=%d\n",x--);
	printf("%d\n",x);
}
