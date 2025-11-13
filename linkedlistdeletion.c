#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data; 
    struct Node* next;
};

struct Node* createNode(int data);

void insertAtBeginning(struct Node**head, int data);
void displaylist(struct Node* head);
void deletefrombegin(struct Node** head);
void deletefromend(struct Node** head);
void deletespecific(struct Node** head, int value);

int main()
{
    struct Node* head =NULL;
    int choice, data, value;

    
    insertAtBeginning(&head,50);
    insertAtBeginning(&head,40);
    insertAtBeginning(&head,30);
    insertAtBeginning(&head,20);
    insertAtBeginning(&head,10);
    displaylist(head);


    do
    {
        
        printf("1. Delete from beginning\n");
        printf("2. Delete from end\n");
        printf("3. Delete specific node\n");
        printf("4. Display list\n");
        printf("5. Exit\n");
        printf("Enter your choice: \n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            deletefrombegin(&head);
            break;
            
        case 2:
            deletefromend(&head);
            break;
        case 3:
            printf("Enter value to delete: \n");
            scanf("%d", &value);
            deletespecific(&head, value);
            break;

        case 4:
            displaylist(head);
            break;
        case 5:
            break;
        default:
            printf("Invalid choice\n");
            break;
        }
    }
    while (choice!=5);
    return 0;
}

struct Node* createNode(int data)
{
    struct Node* newNode= (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("memory not alloted \n");
        return NULL;
    }
    newNode->data = data;
    newNode->next = NULL;

    return newNode;

}

void insertAtBeginning(struct Node**head, int data)
{
    struct Node* newNode = createNode(data);
    if (newNode == NULL)
    {
        return;
    }
    newNode->next = *head;
    *head = newNode;

    
}

void displaylist(struct Node* head)
{
    if (head ==NULL)
    {
        printf("List is empty \n");
    }
    
    struct Node* current = head;
    printf("List :  \n");
    while(current != NULL) 
    {
        printf("%d", current->data);
        if (current->next != NULL) 
        {
            printf(" -> ");
        }
        current = current->next;
    }

    printf("-> NULL\n");
}

void deletefrombegin(struct Node** head)
{
    if (*head == NULL)
    {
        printf("List is empty\n ");
    }
    struct Node* temp = *head;
    *head =(*head)->next;

    printf("deleted %d from beginning\n", temp->data );
    free(temp);
    
}

void deletefromend(struct Node** head)
{

    if (*head == NULL)
    {
        printf("List is empty \n");
    }


    if((*head)->next == NULL)
    {
        free(*head);
        *head= NULL;
        return;
    }

    struct Node* current= *head;
    struct Node* prev = NULL;

    while (current->next != NULL)
    {
        prev = current;
        current= current->next;

    }

    free(current);
    prev->next= NULL;

}

void deletespecific(struct Node** head, int value)
{
    if (*head == NULL)
    {
        printf("List is empty \n");
        return;
    }

    if((*head)->next == NULL && (*head)->data == value)
    {
       
        free(*head);
        *head = NULL;
        return;
    }

    struct Node* current = *head;
    struct Node* prev = NULL;

    if (current->data == value)
    {
        *head = current->next;  
        free(current);
        return;
    }
    
    while (current != NULL && current->data != value)
    {
        prev = current;
        current = current->next;
    }
    
    if (current == NULL)
    {
        printf("Node not found!\n");
        return;
    }
    
    prev->next = current->next;

    printf("Deleted node with value %d\n", value);
    free(current);
}
    
