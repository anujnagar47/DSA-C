#include<stdio.h>
#include<stdlib.h>


struct StackNode {
    int data;
    struct StackNode* next;
};

struct QueueNode {
    int data;
    struct QueueNode* next;
};


struct Queue {
    struct QueueNode* front;
    struct QueueNode* rear;
};


struct StackNode* createStackNode(int data) {
    struct StackNode* newNode = (struct StackNode*)malloc(sizeof(struct StackNode));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}


void push(struct StackNode** top, int data) {
    struct StackNode* newNode = createStackNode(data);
    newNode->next = *top;
    *top = newNode;
    printf("Pushed %d onto stack\n", data);
}


int pop(struct StackNode** top) {
    if (*top == NULL) {
        printf("Stack Underflow \n");
        return -1;
    }
    
    struct StackNode* temp = *top;
    int poppedValue = temp->data;
    *top = (*top)->next;
    free(temp);
    
    printf("Popped %d from stack\n", poppedValue);
    return poppedValue;
}


int peek(struct StackNode* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return -1;
    }
    return top->data;
}

void displayStack(struct StackNode* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    
    printf("Stack: ");
    struct StackNode* current = top;
    while (current != NULL) {
        printf("%d", current->data);
        if (current->next != NULL) {
            printf(" -> ");
        }
        current = current->next;
    }
    printf(" -> NULL\n");
}


struct QueueNode* createQueueNode(int data) {
    struct QueueNode* newNode = (struct QueueNode*)malloc(sizeof(struct QueueNode));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}


void initializeQueue(struct Queue* queue) {
    queue->front = NULL;
    queue->rear = NULL;
}


void enqueue(struct Queue* queue, int data) {
    struct QueueNode* newNode = createQueueNode(data);
    
    if (queue->rear == NULL) {
        
        queue->front = newNode;
        queue->rear = newNode;
    } 
    else {  
        queue->rear->next = newNode;
        queue->rear = newNode;
    }
    printf("Enqueued %d\n", data);
}



int dequeue(struct Queue* queue) {
    if (queue->front == NULL) {
        printf("Queue Underflow \n");
        return -1;
    }
    
    struct QueueNode* temp = queue->front;
    int dequeuedValue = temp->data;
    
    queue->front = queue->front->next;
    
    if (queue->front == NULL) {
        queue->rear = NULL;
    }
    
    free(temp);
    printf("Dequeued %d\n", dequeuedValue);
    return dequeuedValue;
}


void displayQueue(struct Queue* queue) {
    if (queue->front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    
    printf("Queue : ");
    struct QueueNode* current = queue->front;
    while (current != NULL) {
        printf("%d", current->data);
        if (current->next != NULL) {
            printf(" -> ");
        }
        current = current->next;
    }
    printf(" -> NULL\n");
}



int main() {
    struct StackNode* stackTop = NULL;
    struct Queue queue;
    initializeQueue(&queue);
    
    int choice, data;
    
    printf(" STACK AND QUEUE USING LINKED LIST \n");
    
    do {
        
        
        printf("STACK OPERATIONS:\n");

        printf("1. Push \n");
        printf("2. Pop \n");
        printf("3. Display Stack\n");

        printf("QUEUE OPERATIONS:\n");

        printf("4. Enqueue\n");
        printf("5. Dequeue \n");
        printf("6. Display Queue\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Enter data to push: ");
                scanf("%d", &data);
                push(&stackTop, data);
                break;
                
            case 2:
                pop(&stackTop);
                break;
            
            case 3:
                displayStack(stackTop);
                break;
                
            case 4:
                printf("Enter data to enqueue: ");
                scanf("%d", &data);
                enqueue(&queue, data);
                break;
                
            case 5:
                dequeue(&queue);
                break;
                
            case 6:
                displayQueue(&queue);
                break;
                
            case 7:
                printf("Exiting program.\n");
                break;
                
            default:
                printf("Invalid choice\n");
        }
    } while(choice != 9);
    
    return 0;
}