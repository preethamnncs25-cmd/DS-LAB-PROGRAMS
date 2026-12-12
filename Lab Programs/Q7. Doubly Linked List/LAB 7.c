#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;


struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}


void createList(int n) {
    int data;
    struct Node* temp = NULL;

    for (int i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &data);
        struct Node* newNode = createNode(data);

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            newNode->prev = temp;
            temp = newNode;
        }
    }
    printf("Doubly linked list created successfully.\n");
}


void insertLeft(int targetValue, int newData) {
    if (head == NULL) {
        printf("List is empty. Cannot insert.\n");
        return;
    }

    struct Node* current = head;
    while (current != NULL && current->data != targetValue) {
        current = current->next;
    }

    if (current == NULL) {
        printf("Node with value %d not found.\n", targetValue);
        return;
    }

    struct Node* newNode = createNode(newData);
    newNode->next = current;
    newNode->prev = current->prev;

    if (current->prev != NULL) {
        current->prev->next = newNode;
    } else {
        head = newNode;
    }
    current->prev = newNode;

    printf("Inserted %d to the left of %d.\n", newData, targetValue);
}

void deleteByValue(int targetValue) {
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }

    struct Node* current = head;
    while (current != NULL && current->data != targetValue) {
        current = current->next;
    }

    if (current == NULL) {
        printf("Node with value %d not found.\n", targetValue);
        return;
    }


    if (current == head) {
        head = current->next;
    }


    if (current->prev != NULL) {
        current->prev->next = current->next;
    }
    if (current->next != NULL) {
        current->next->prev = current->prev;
    }

    free(current);
    printf("Deleted node with value %d.\n", targetValue);
}

void displayList() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("List contents: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, n, target, data;

    while (1) {
        printf("\n--- Doubly Linked List Menu ---\n");
        printf("1. Create doubly linked list\n");
        printf("2. Insert a node to the left of a node\n");
        printf("3. Delete a node by value\n");
        printf("4. Display the list\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the number of nodes: ");
                scanf("%d", &n);
                createList(n);
                break;
            case 2:
                printf("Enter the value of the existing node: ");
                scanf("%d", &target);
                printf("Enter the new value to insert: ");
                scanf("%d", &data);
                insertLeft(target, data);
                break;
            case 3:
                printf("Enter the value of the node to delete: ");
                scanf("%d", &target);
                deleteByValue(target);
                break;
            case 4:
                displayList();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

