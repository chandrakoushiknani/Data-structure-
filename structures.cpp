#include<stdio.h>
struct book
{
	int book_id;
	char a_name[10];
	char tittle[10];
};
int main(){
	struct book c1,c2;
	scanf("%s %d %s",&c1.a_name,&c1.book_id,&c1.tittle);
	printf("%s %d %s ",c1.a_name,c1.book_id,c1.tittle);
	return 0;
}
