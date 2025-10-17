#include<stdio.h>
#include<stdlib.h>
struct Node
{
	struct Node *prev;
	int data;
	struct Node *next;
};
typedef struct Node node;
node *head=NULL;
node *tail=NULL;
node* create_new_node(int val)
{
	node *new_node=(node*)malloc(sizeof(node));
	new_node->data=val;
	new_node->next=NULL;
	new_node->prev=NULL;
	return new_node;
}
void insert_at_head(int val)
{
	node *new_node = create_new_node(val);
	if(head == NULL && tail == NULL)
	{
		head = new_node;
		tail = new_node;
	}
	else
	{
		head->prev=new_node;
		new_node->next=head;
		head=new_node;
	}
}
void insert_at_tail(int val)
{
	node *new_node = create_new_node(val);
	if(head == NULL && tail == NULL)
	{
		head = new_node;
		tail = new_node;
	}
	else
	{
		tail->next=new_node;
		new_node->prev=tail;
		tail=new_node;		
	}
	
}
void display_from_head()
{
	if(head == NULL)
	{
		printf("Linked List is empty\n");
		return;
	}
	node *temp = head;
	while(temp!=NULL)
	{
		printf("%d ",temp->data);
		temp = temp->next;
	} 	printf("\n");
}
void display_from_tail()
{
	if(head == NULL)
	{
		printf("Linked List is empty\n");
		return;
	}
	node *temp = tail;
	while(temp!=NULL)
	{
		printf("%d ",temp->data);
		temp=temp->prev;
	}printf("\n");
}
int main()
{
	int ch;
	while(1)
	{
		printf("Enter\n 1.Insert at head\n 2.Insert at tail\n 3.display from head\n 4.display from tail\n");
		scanf("%d",&ch);
		if(ch == 1)
		{
			int val;
			printf("enter the value to be insert\n");
			scanf("%d",&val);
			insert_at_head(val);
		}
		else if(ch == 2)
		{
			int val;
			printf("enter the value to be insert\n");
			scanf("%d",&val);
			insert_at_tail(val);
		}
		else if(ch == 3)
		{
			display_from_head();	
		}
		else if(ch == 4)
		{
			display_from_tail();
		}
		else
		{
			printf("gracias");
			break;
		}
		
	}
}
