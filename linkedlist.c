#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data; 
    struct Node* next;
};

struct Node* createNode(int data);
void createLinkedList(struct Node** head);
void insertAtBeginning(struct Node**head, int data);
void insertAfterNode(struct Node** head, int aftervalue,int data);
void insertBeforeNode(struct Node** head, int beforevalue, int data);
void insertAtEnd(struct Node** head, int data);
void displaylist(struct Node* head);


int main()
{
    struct Node* head= NULL;
    int choice, data, value;
    printf(" LinkedList Menu \n");

    do
    {
        printf("0. Create linked list\n");
        printf("1, Insert At Beginning\n");
        printf("2, Insert after a given node\n");
        printf("3. insert before a given node\n");
        printf("4. insert at end\n");
        printf("5. display list\n");
        printf("6. exit\n");
        scanf("%d", &choice);

        switch (choice)
        {

        case 0:
            createLinkedList(&head);
            break;

        case 1:
            
            printf("enter data to insert : \n");
            scanf("%d", &data);
            insertAtBeginning(&head, data);
            break;
        case 2:
            printf("enter value after which ...\n");
            scanf("%d",&value);
            printf("enter data to insert \n");
            scanf("%d",&data);
            insertAfterNode(&head, value, data);
            break;

        case 3:
            printf("enter the value before which ...\n");
            scanf("%d",&value);
            printf("enter data to insert :\n");
            scanf("%d", &data);
            insertBeforeNode(&head,value, data);
            break;

        case 4 :
            printf("enter data to insert : \n");
            scanf("%d", &data);
            insertAtEnd(&head, data); 
            break;
        case 5:
            displaylist(head);
            break;
        case 6 :
            break;
        default:
            printf("invalid input");
            
            break;
        }
    }
    while (choice != 6);
    return 0;

}

void createLinkedList(struct Node** head) {
    int n, data;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        insertAtEnd(head, data);
    }

}


struct Node* createNode( int data)
{
    struct Node* newNode =(struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL)
    {
        printf("memory not alloted");

    }
    newNode->data = data;
    newNode->next = NULL;

    return newNode;

}

// insert at beginnning

void insertAtBeginning(struct Node**head, int data)
{
    struct Node* newNode = createNode(data);
    if(*head == NULL)
    {
        *head = newNode;
        printf("Inserted at first node");

    }
    else{
        newNode->next = *head;
        *head= newNode;
        printf("inserted at beginnig");
    }
}

//insert after a given node

void insertAfterNode(struct Node** head, int aftervalue,int data)
{
    if(*head == NULL)
    {
        printf("List is empty\n");
        return;

    }
    struct Node* current =*head;

    if(current == NULL) 
    {
    printf("Value %d not found\n", aftervalue);
    return;
    }

    while (current != NULL && current->data != aftervalue)
    {
       current = current->next;
    }

   
    struct Node* newNode = createNode(data);
    newNode->next = current->next;
    current->next= newNode;
    printf("inserted after %d node\n", aftervalue);

}

// insert before

void insertBeforeNode(struct Node** head, int beforevalue, int data)
{
    if(*head == NULL)
    {
        printf("List is empty\n");
        return;

    }

    if ((*head)->data == beforevalue)
    {
        insertAtBeginning(head, data);
        return;
    }

    struct Node* current= *head;
    struct Node* prev = NULL;
    if (current == NULL) {
    printf("Value %d not found\n", beforevalue);
    return;
    }

    while (current!= NULL && current->data!= beforevalue)
    {
        prev= current;
        current= current->next;
    }
     
    struct Node* newNode = createNode(data);
    prev->next = newNode;
    newNode->next = current;
}


// Insert at end
void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    
    if (*head == NULL) {
        *head = newNode;
        
    } else {
        struct Node* current = *head;
        
        
        while (current->next != NULL) {
            current = current->next;
        }
        
        current->next = newNode;
        printf("Inserted %d at the end.\n", data);
    }
}


// to display 
void displaylist(struct Node* head) {
    if (head == NULL) {
        printf("LIST isEmpty\n");
        return;
    }
    
    struct Node* current = head;
    printf("LIST: ");
    while (current != NULL) {
        printf("%d", current->data);
        if (current->next != NULL) {
            printf(" -> ");
        }
        current = current->next;
    }
    printf(" -> NULL\n");
}

