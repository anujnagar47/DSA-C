#include <stdio.h>
#define MAX_SIZE 100

int data[MAX_SIZE];
int priority[MAX_SIZE];
int size = 0;

void enqueue() {
    if (size == MAX_SIZE) {
        printf("Queue is full\n");
        return;
    }

    int value, pri;
    printf("Enter data: ");
    scanf("%d", &value);
    printf("Enter priority: ");
    scanf("%d", &pri);

    data[size] = value;
    priority[size] = pri;
    size++;
}

void dequeue() {
    if (size == 0) {
        printf("Queue is empty\n");
        return;
    }

    int highestIndex = 0;
    for (int i = 1; i < size; i++) {
        if (priority[i] < priority[highestIndex]) {
            highestIndex = i;
        }
    }

    int removedData = data[highestIndex];
    int removedPriority = priority[highestIndex];

    for (int i = highestIndex; i < size - 1; i++) {
        data[i] = data[i + 1];
        priority[i] = priority[i + 1];
    }

    size--;
    printf("Dequeued: Data = %d, Priority = %d\n", removedData, removedPriority);
}

void display() {
    if (size == 0) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Data\tPriority\n");
    for (int i = 0; i < size; i++) {
        printf("%d\t%d\n", data[i], priority[i]);
    }
    printf("Total elements: %d\n", size);
}

void peek() {
    if (size == 0) {
        printf("Queue is empty\n");
        return;
    }

    int highestIndex = 0;
    for (int i = 1; i < size; i++) {
        if (priority[i] < priority[highestIndex]) {
            highestIndex = i;
        }
    }

    printf("Peek: Data = %d, Priority = %d\n", data[highestIndex], priority[highestIndex]);
}

int main() {
    int choice;

    while (1) {
        printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Peek\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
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
                printf("Exiting\n");
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}