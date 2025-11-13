#include<stdio.h>

#define MAX 100;


int queue[MAX];

int rear = -1;
int front = -1;

void enqueue(char x)
{
    if (rear = MAX-1)
    {
        printf("queue empty");
    }
    else if (front == -1 && rear == -1)
    {
        front = 0;
        rear =0;
        queue[rear] = x;

    }
    else{
        rear ++;
        queue[rear] = x;
    
    }
}

void dequeue()
{
    if(front == -1 && rear == -1)
    {
        printf("queue underflow ");
    }
    else{
        printf( "dequence element : ",queue[front]);
        front++;

    }
}

void display()
{
    if(front == -1 && rear == -1)
    {
        printf("queue underflow");
    }
    else{
        printf("elements in queue : ");
        for(int i = front; i < rear +1; i++)
        {
            printf(" %d" , queue[i]);
        } 
    }
}

void peek()
{
    if(front == -1 && rear == -1)
    {
        printf("queue underflow ");

    }
    else 
    {
        printf("peek value : ", queue[front]);

    }


}

int main(){
    
}
