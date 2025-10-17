#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_at_beg() {
    int item;
    struct node *new_node = malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &item);
    new_node->data = item;
    new_node->next = head;
    head = new_node;
}

void insert_at_last() {
    int item;
    struct node *new_node = malloc(sizeof(struct node));
    printf("Enter the data: ");
    scanf("%d", &item);
    new_node->data = item;
    new_node->next = NULL;
    if (head == NULL) {
        head = new_node;
    } else {
        struct node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = new_node;
    }
}

void insert_at_anyposition() {
    int item, pos;
    struct node *new_node = malloc(sizeof(struct node));
    if (new_node == NULL) {
        printf("Memory error\n");
        return;
    }
    printf("Enter the data: ");
    scanf("%d", &item);
    printf("Enter the position: ");
    scanf("%d", &pos);
    new_node->data = item;
    
    if (pos == 1) {
        new_node->next = head;
        head = new_node;
    } else {
        struct node *temp = head;
        for (int i = 1; i < pos - 1; i++) {
            if (temp == NULL || temp->next == NULL) {
                printf("Position out of range\n");
                free(new_node);
                return;
            }
            temp = temp->next;
        }
        new_node->next = temp->next;
        temp->next = new_node;
    }
}

void delete_at_beg() {
    if (head == NULL) {
        printf("List is empty\n");
    } else {
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
}

void delete_at_last() {
    if (head == NULL) {
        printf("List is empty\n");
    } else if (head->next == NULL) {
        free(head);
        head = NULL;
    } else {
        struct node *temp = head;
        struct node *prev = NULL;
        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        free(temp);
    }
}

void delete_at_anyposition() {
    int pos;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Enter the position to delete: ");
    scanf("%d", &pos);
    
    if (pos == 1) {
        struct node *temp = head;
        head = head->next;
        free(temp);
    } else {
        struct node *temp = head, *prev = NULL;
        for (int i = 1; i < pos; i++) {
            if (temp == NULL) {
                printf("Position out of range\n");
                return;
            }
            prev = temp;
            temp = temp->next;
        }
        if (temp == NULL) {
            printf("Position out of range\n");
            return;
        }
        prev->next = temp->next;
        free(temp);
    }
}

void display() {
    struct node *temp = head;
    if (temp == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at last\n");
        printf("3. Insert at any position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at last\n");
        printf("6. Delete at any position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1: insert_at_beg(); break;
            case 2: insert_at_last(); break;
            case 3: insert_at_anyposition(); break;
            case 4: delete_at_beg(); break;
            case 5: delete_at_last(); break;
            case 6: delete_at_anyposition(); break;
            case 7: display(); break;
            case 8: exit(0);
            default: printf("Invalid choice, try again!\n");
        }
    }
    return 0;
}
