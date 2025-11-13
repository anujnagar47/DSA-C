#include <stdio.h>
#include <string.h>  
#define MAX 100

char stack[MAX];
int top = -1;

void create() {
    top = -1;
    printf("Stack created\n");
}

void push(int value) {  
    if (top >= MAX - 1)
        printf("Stack Overflow\n");
    else {
        stack[++top] = value;
        
    }
}

int pop() {  
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    } else {
        int val = stack[top--];
        
        return val;
    }
}

int evaluation(char str[]) {  
    create();
    int len = strlen(str);
    for (int i = len - 1; i >= 0; i--) {
        if (str[i] == '+' || str[i] == '-' || str[i] == '/' || str[i] == '*') {
            int e1 = pop();
            int e2 = pop();
            int output;
            switch (str[i]) {
                case '+': output = e1 + e2; break;
                case '-': output = e1 - e2; break;
                case '*': output = e1 * e2; break;
                case '/': 
                    if (e2 == 0) {
                        printf("Error: Division by zero\n");
                        return -1;
                    }
                    output = e1 / e2; 
                    break;
            }
            push(output);
        } else if (str[i] >= '0' && str[i] <= '9') {
            push(str[i] - '0');
        } else {
            printf("Error Invalid char'%c'\n", str[i]);
            return -1;
        }
    }
    return pop();
}

int main() {
    char exp[MAX];
    printf("Enter an expression: ");
    scanf("%s", exp);

    int finaloutput = evaluation(exp);  
    if (finaloutput != -1) {
        printf("Evaluated answer of this expression is: %d\n", finaloutput);
    }

    return 0;
}