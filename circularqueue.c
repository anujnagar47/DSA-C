#include <stdio.h>
#define MAX 10

int CircularQueue[MAX];
int front = -1;
int rear = -1;

void enqueue(int num) {
    if ((front == 0 && rear == MAX - 1) || (rear + 1 == front)) {
        printf("Circular queue overflow\n");
        return;
    }

    if (front == -1) {
        front = rear = 0;
    } else if (rear == MAX - 1 && front != 0) {
        rear = 0;
    } else {
        rear++;
    }

    CircularQueue[rear] = num;
}

void dequeue() {
    if (front == -1) {
        printf("Queue underflow\n");
        return;
    }

    int val = CircularQueue[front];
    printf("Dequeued: %d\n", val);

    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }

    printf("Elements in Queue: ");
    int i = front;
    while (1) {
        printf("%d ", CircularQueue[i]);
        if (i == rear)
            break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

void peek() {
    if (front == -1) {
        printf("Queue is empty\n");
    } else {
        printf("Peek element: %d\n", CircularQueue[front]);
    }
}

int main() {
    int choice, value;
    printf("Queue Operations Menu\n");

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                peek();
                break;
            case 5:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
