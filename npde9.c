#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_at_beg() {
    int item;
    head = malloc(sizeof(struct node));
    if (head == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter the data: ");
    scanf("%d", &item);
    head->data = item;
    head->next = NULL;

    printf("%d", head->data);
}

int main() {
    int choice;
    printf("Menu\n1. Insert at begin\n2. Insert at last\n3. Insert at any position\n4. Display\n5. Exit\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            insert_at_beg();
            break;
  //      case 2: insert_at_last();
            break;
    //    case 3: insert_at_anyposition();
            break;
      //  case 4: display();
            break;
       //case 5: exit(0);
            break;
        default:
            printf("Invalid choice. Please try again.\n");
    }

    return 0;
}

