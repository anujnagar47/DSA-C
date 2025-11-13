#include <stdio.h>
#include <string.h>
#include <ctype.h>

char stack[20];
int top = -1;

void push(char x) {
    stack[++top] = x;
}

char pop() {
    if (top == -1)
        return -1;
    else
        return stack[top--];
}

int priority(char x) {
    if (x == '(')
        return 0;
    if (x == '+' || x == '-')
        return 1;
    if (x == '*' || x == '/')
        return 2;
    return -1;
}

void reverse(char *exp) {
    int len = strlen(exp);
    for (int i = 0; i < len / 2; i++) {
        char temp = exp[i];
        exp[i] = exp[len - i - 1];
        exp[len - i - 1] = temp;
    }
}

void swapBrackets(char *exp) {
    for (int i = 0; exp[i]; i++) {
        if (exp[i] == '(')
            exp[i] = ')';
        else if (exp[i] == ')')
            exp[i] = '(';
    }
}

void infixtopostfix(char exp[], char postfix[]) {
    char *e = exp, x;
    int j = 0;
    while (*e != '\0') 
    {
        if (isalnum(*e))
        {
            postfix[j++] = *e;
            printf("ADDED %c to the postfix exp . \n", *e);
            
        }
        else if (*e == '(') 
        
        {
            push(*e);
            printf("Pushed %c to the stack \n", *e);

        }
        else if (*e == ')') 
        {
            while ((x = pop()) != '(') {
                postfix[j++] = x;
                printf("Popped until '(' is found \n" );
               
            }
        }
        else
        {
            while (top != -1 && priority(stack[top]) >= priority(*e)) {
                postfix[j++] = pop();
            }
            push(*e);
        }
        e++;
    }
    while (top != -1) 
    {
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
}

void infixtoprefix(char exp[], char prefix[]) 
{
    reverse(exp);
    printf("Reversed exp :  %s\n" , exp);
    swapBrackets(exp);
    printf("swappedbracket exp : %s \n", exp);
    char postfix[20];
    infixtopostfix(exp, postfix);
    printf(" postfix exp : %s \n", postfix);
    
    reverse(postfix);
    strcpy(prefix, postfix);
}

int main() 
{
    char exp[20], prefix[20];
    printf("Enter infix expression: ");
    scanf("%s", exp);

    infixtoprefix(exp, prefix);
    printf("Prefix expression: %s\n", prefix);

    return 0;
}