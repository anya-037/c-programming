/*
#include <stdio.h>
#define size 5
int queue[size];
int front = -1;
int rear = -1;
void enqueue(int x){
    if(rear==size-1){
        printf("Queue overflow\n");
        return;
    }
    if(front==-1){
        front = 0;
    }
    rear++;
    queue[rear]=x;
    printf("Value insertion in queue: %d\n",x);
}
void dequeue(int y){
    printf("Value removed from queue: %d\n",queue[front]);
    if (front == rear){
        front = rear = -1;
    }
    front++;
}

void peek(){
    if(rear==size-1){
        printf("queue is empty");
        return;
    }
    printf("%d",queue[front]);
}

int main(){
    enqueue(10);
    enqueue(20);
    dequeue(10);
    return 0;
}
*/


#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == SIZE - 1)
    {
        printf("Queue Overflow\n");
    }
    else
    {
        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = value;

        printf("Element inserted\n");
    }
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front++;
        }
    }
}

void display()
{
    if (front == -1)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements: ");

        for (int i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }

        printf("\n");
    }
}

int main()
{
    int choice, value;

    while (1)
    {
        printf("\n1. Enqueue");
        printf("\n2. Dequeue");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter value: ");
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
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }
}