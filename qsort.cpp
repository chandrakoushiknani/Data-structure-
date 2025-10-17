#include<stdio.h>
#include<stdlib.h>
void printarray(int *a,int n){
	for(int i=0;i<n;i++) {
		printf("%d ",a[i]);
	}printf("\n");
}
int partition(int *a,int l,int r){
	int pivot =a[l];
	//auxillary array
	int temp[r-l+1];
	int j=0;
	for(int i=l+1;i<=r;i++){
		if(a[i]<=pivot) temp[j++]=a[i];
	}
	int pivot_index=l+j;
	
	//bring pivot
	temp[j++]=pivot;
	//bringing remaining elements
	for(int i=l+1;i<=r;i++){
		if(a[i]>pivot) temp[j++]=a[i];
	}
	j=0;
	for(int i=l;i<=r;i++){
		a[i]=temp[j++];
	}
	return pivot_index;
}
void quick_sort(int *a,int l,int r){
	if(l<r){
		int p=partition(a,l,r);
		quick_sort(a,l,p-1);
		quick_sort(a,p+1,r);
	}
}
int main(){
int n;
scanf("%d",&n);
int a[n];
for(int i=0 ;i<n;i++){
	scanf("%d",&a[i]);
}
printf("Before sorting");
printarray(a,n);
printf("After sorting");
quick_sort(a,0,n-1);
printarray(a,n);
return 0;
}*/
#include<stdio.h>
#include<stdlib.h>
struct node{
    int coeff;
	int expo;
	struct node *next;	
};
typedef struct node Node;

Node* insert_at_tail(Node *head,int co,int ex){
	//creating new node,populating the new node
	Node *newnode = (Node *)malloc(sizeof(Node));
	newnode->coeff=co;
	newnode->expo=ex;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		//reach the last
		Node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=newnode;//attach the newnode to last node
	}
	return head;
}
void display(Node* head){
	Node *temp= head;
	while(temp!=NULL){
		printf("%dx^%d ",temp->coeff,temp->expo);
		temp=temp->next;
	}
}

Node* create_polynomial(){
	int n;
	printf("Enter no. of terms in the polynomial: ");
	scanf("%d",&n);
	Node *head =NULL;
	for(int i=0;i<n;i++){
		int coeff,expo;
		printf("Enter the coefficient & exponent of term %d: ",i+1);
		scanf("%d%d",&coeff,&expo);
	head=insert_at_tail(head,coeff,expo);
	}
	return head;
}


int main(){
	//create a polynomial (linked list representation)
	// return the head of that polynomial
	Node *poly1=create_polynomial();
	display(poly1);
	
	Node *poly2=create_polynomial();
	display(poly2);
}
