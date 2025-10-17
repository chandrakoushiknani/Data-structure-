#include<stdio.h>
struct book
{
	int book_id;
	char a_name[100];
	char tittle[100];
};
int main(){
	struct book c1;
	scanf("%s %d %s",&c1.a_name,&c1.book_id,&c1.tittle);
	printf("%s %d %s ",c1.a_name,c1.book_id,c1.tittle);
	return 0;
}

