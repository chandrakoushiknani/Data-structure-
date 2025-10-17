#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node *head = NULL;
    int item;
    head = malloc(sizeof(struct node));
    printf("enter the data:");
    scanf("%d",&item);
    head->data = item;
    head->next = NULL;
    printf("%d",head->data);
}
