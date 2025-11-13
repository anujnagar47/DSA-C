#include <stdio.h>
#define MAX 100

char stack[MAX];
int top = -1;


void create() {
    top = -1;
    printf("Stack created \n ");
}


void push(char value) {
    if (top >= MAX - 1)
        printf("Stack Overflow \n");
    else {
        stack[++top] = value;
        printf("Pushed %c onto the stack \n", value);
    }
}


char pop() {
    if (top == -1) {
        printf("Stack Underflow \n");
        return -1;
    } else {
        int val = stack[top--];
        printf("Popped %c from the stack \n", val);
        return val;
    }
}



int checkValid(char exp[]) {
    create();
    for (int i = 0; exp[i] != '\0'; i++) 
    {
        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') 
        {
            push(exp[i]);
        } 
        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') 
        {
            if (top == -1)
                return 0;
            char popped = pop();
            if ((exp[i] == ')' && popped != '(') ||
                (exp[i] == '}' && popped != '{') ||
                (exp[i] == ']' && popped != '['))
                return 0;
        }
    }
    return top == -1;
}

int main() {
    char expr[100];  

    printf("Enter an expression with brackets: ");
    scanf("%s", expr); 
    if (checkValid(expr))
        printf(" Expression is Valid");
    else
        printf(" Expression is Not Valid ");

    return 0;
}
