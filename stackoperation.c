#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void create() {
    top = -1;
    printf("Stack created successfully.\n");
}


void push(int value) {
    if (top >= MAX - 1)
        printf("Stack Overflow \n");
    else {
        stack[++top] = value;
        printf("Pushed %d onto the stack \n", value);
    }
}


int pop() {
    if (top == -1) {
        printf("Stack Underflow \n");
        return -1;
    } else {
        int val = stack[top--];
        printf("Popped %d from the stack \n", val);
        return val;
    }
}


int peek() {
    if (top == -1) {
        printf("Stack is empty.\n");
        return -1;
    } else {
        printf("Top element is %d\n", stack[top]);
        return stack[top];
    }
}


void display() {
    if (top == -1)
        printf("Stack is empty.\n");
    else {
        printf("Stack elements:\n");
        for (int i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main()
{

    int choice, value;

    create();

        while (1) {
        printf(" Stack Menu \n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            
            default:
                printf("Invalid choice ");
        }
    }
    return 0;
}
