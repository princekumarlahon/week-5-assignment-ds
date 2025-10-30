//Write a program to insert a new node at the:
//o Beginning of the linked list
//o End of the linked list
//o Specified position in the list
#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

//Q2(a): Create Insert at Beginning
void insertAtBeginning(int usdata) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = usdata;
    temp->next = head;
    head = temp;
}

// Q2(b): Insert at End
void insertAtEnd(int usdata) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = usdata;
    temp->next = NULL;

    if (head == NULL) {
        head = temp;
        return;
    }

    struct node *current = head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = temp;
}

// Q2(c): Insert at Specified Position
void insertAtPosition(int usdata, int pos) {
    if (pos < 1) {
        printf("\nInvalid position.\n");
        return;
    }
    if (pos == 1) {
        insertAtBeginning(usdata);
        return;
    }

    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = usdata;

    struct node *current = head;
    for (int i = 1; current != NULL && i < pos - 1; i++) {
        current = current->next;
    }

    if (current == NULL) {
        printf("\nPosition out of bounds.\n");
        free(temp);
        return;
    }

    temp->next = current->next;
    current->next = temp;
}

// Display Elements
void display() {
    struct node *start = head;
    printf("List: ");
    while(start != NULL) {
        printf("%d ", start->data);
        start = start->next;
    }
    printf("\n");
}

int main() {
    insertAtBeginning(10);
    insertAtEnd(30);
    insertAtBeginning(5); // Now: 5 -> 10 -> 30
    insertAtPosition(20, 3); // Now: 5 -> 10 -> 20 -> 30
    display(); // Expected: 5 10 20 30 
    return 0;
}