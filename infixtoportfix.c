#include<stdio.h>

char stack[40];
int top = -1;


void push(char x){

    stack[++top] = x;
    
}

char pop(){

    if(top==-1){

        return 0;
    }
    else{
        return stack[top--];
    }
}

int priority(char x){

    if(x= '('  ){
        return 0;
    }
     if(x == "+" || x == "-")
        return 1;
    if(x == "*" || x == "/")
        return 2;


}


void topostfix(char exp[]){

    char exp[40];
    char *e, x;
    printf("enter the exp : ");
    scanf("%s", exp);
    e= exp;

    while(*e != '\0')
    {
        if(isalnum())
        {
            printf("%c" , *e);

        }
        else if(*e=='(')
        {
            push(*e);
        }
        else if(*e== ')')
        {
            while ((x= pop()) != '(')
            {
                printf("%c" , x);

            }
            
        }
        else {

            while(priority(stack[top]>= priority(*e)))
            {
                printf("%c", pop());

            }
            push(*e);

        }
        e++;



    }
    while (top!= -1)
    {
        prinntf("%c", pop());
    }
}

int main()
{
    

}