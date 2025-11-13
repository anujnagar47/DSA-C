#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

void insertatbeginnig(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    newNode->next = *head;
    (*head)->prev = newNode;
    *head = newNode;
}

void insertatend(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

void insertafternode(struct Node* prevnode, int data) {
    if (prevnode == NULL) {
        printf("Previous node not found\n");
        return;
    }
    struct Node* newNode = createNode(data);
    newNode->next = prevnode->next;
    newNode->prev = prevnode;
    if (prevnode->next != NULL) {
        prevnode->next->prev = newNode;
    }
    prevnode->next = newNode;
}

void deletefrombeginnig(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = *head;
    *head = (*head)->next;
    if (*head != NULL) {
        (*head)->prev = NULL;
    }
    free(temp);
}

void deleteFromend(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = *head;
    if (temp->next == NULL) {
        *head = NULL;
        free(temp);
        return;
    }
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->prev->next = NULL;
    free(temp);
}

void deleteNode(struct Node** head, int value) {
    if (*head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = *head;
    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Node with value %d not found\n", value);
        return;
    }
    if (*head == temp) {
        *head = temp->next;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    free(temp);
}

void displayforward(struct Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct Node* temp = head;
    printf("Forward: NULL ");
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL) {
            printf(" <-> ");
        }
        temp = temp->next;
    }
    printf(" -> NULL\n");
}

int main() {
    struct Node* head = NULL;
    int data, choice, value;

    insertatend(&head, 10);
    insertatend(&head, 20);
    insertatbeginnig(&head, 5);
    insertatend(&head, 30);

    displayforward(head);

    do {
        printf("\n--- Menu ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert after node (by value)\n");
        printf("4. Delete from beginning\n");
        printf("5. Delete from end\n");
        printf("6. Delete node by value\n");
        printf("7. Display list\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &data);
                insertatbeginnig(&head, data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertatend(&head, data);
                break;

            case 3:
                printf("Enter value after which to insert: ");
                scanf("%d", &value);
                printf("Enter new data: ");
                scanf("%d", &data);
                {
                    struct Node* temp = head;
                    while (temp != NULL && temp->data != value) {
                        temp = temp->next;
                    }
                    insertafternode(temp, data);
                }
                break;

            case 4:
                deletefrombeginnig(&head);
                break;

            case 5:
                deleteFromend(&head);
                break;

            case 6:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteNode(&head, value);
                break;

            case 7:
                displayforward(head);
                break;

            case 0:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid input\n");
        }
    } while (choice != 0);

    return 0;
}