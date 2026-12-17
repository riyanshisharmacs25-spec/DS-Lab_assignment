/* Program 3(a): Linear Queue using an array (insert, delete, display) */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1;

void insert(int x)
{
    if (rear == MAX - 1)
        printf("Queue Overflow: %d cannot be inserted\n", x);
    else
    {
        rear++;
        queue[rear] = x;
        printf("%d inserted into queue\n", x);
    }
}

void delete()
{
    if (front > rear)
        printf("Queue Underflow: nothing to delete\n");
    else
    {
        printf("%d deleted from queue\n", queue[front]);
        front++;
    }
}

void display()
{
    int i;
    if (front > rear)
        printf("Queue is empty\n");
    else
    {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++)
            printf("%d ", queue[i]);
        printf("\n");
    }
}

int main()
{
    int choice, x;
    while (1)
    {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("Enter element to insert: ");
            scanf("%d", &x);
            insert(x);
            break;
        case 2:
            delete();
            break;
        case 3:
            display();
            break;
        case 4:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
}
